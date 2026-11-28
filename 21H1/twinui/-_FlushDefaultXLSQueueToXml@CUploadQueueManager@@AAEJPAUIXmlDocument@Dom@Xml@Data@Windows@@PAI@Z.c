/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z @ 0x1020EA05 (-ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1020F95D (-_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPP.c)
 *     _McTemplateU0zzz_EventWriteTransfer@20 @ 0x10210827 (_McTemplateU0zzz_EventWriteTransfer@20.c)
 *     ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830 (-AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z.c)
 */

int __thiscall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        CUploadQueueManager *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // esi
  DWORD dwLowDateTime; // ebx
  unsigned __int64 v10; // [esp-4h] [ebp-3Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-34h]
  unsigned int v12; // [esp+10h] [ebp-28h]
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-24h] BYREF
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  __int64 v15; // [esp+20h] [ebp-18h]
  _DWORD v16[4]; // [esp+28h] [ebp-10h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 64);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v6 = *((_DWORD *)this + 18);
  SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 17);
  v16[0] = SystemTimeAsFileTime.dwLowDateTime;
  v16[2] = *((_DWORD *)this + 19);
  v16[3] = *((_DWORD *)this + 20);
  v12 = v6;
  v16[1] = v6;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 0;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
    v6 = v12;
  }
  v7 = 0;
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  *a3 = v6;
  do
  {
    if ( v7 >= v6 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v14 = 0;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1LL;
    LODWORD(v10) = ((*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 + 3477706752u) >> 32) - 2712;
    v4 = LoggerHelpers::ULONGLONGToPWSTR(
           &v14,
           (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544),
           v10,
           v11);
    if ( v4 >= 0 )
    {
      v4 = XMLSerializer::AddEvent(
             a2,
             **(_DWORD **)(dwLowDateTime + 4 * v7),
             v14,
             *(_DWORD *)(*(_DWORD *)(dwLowDateTime + 4 * v7) + 12),
             *(_DWORD *)(*(_DWORD *)(dwLowDateTime + 4 * v7) + 24));
      if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(
          **(_DWORD **)(dwLowDateTime + 4 * v7),
          v14,
          *(_DWORD *)(*(_DWORD *)(dwLowDateTime + 4 * v7) + 12));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v6 = v12;
    ++v7;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(v16);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v16);
  return v4;
}
