/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020C30F (-StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z @ 0x1020EA05 (-ULONGLONGToPWSTR@LoggerHelpers@@YGJ_KPAPAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1020FA01 (-_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPP.c)
 *     _McTemplateU0zzz_EventWriteTransfer@20 @ 0x10210827 (_McTemplateU0zzz_EventWriteTransfer@20.c)
 *     ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830 (-AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z.c)
 */

int __thiscall CUploadQueueManager::_FlushLayoutQueueToXml(
        CUploadQueueManager *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // esi
  DWORD dwLowDateTime; // ebx
  int v9; // eax
  unsigned __int64 v11; // [esp-4h] [ebp-44h]
  unsigned __int16 **v12; // [esp+4h] [ebp-3Ch]
  unsigned int v13; // [esp+Ch] [ebp-34h]
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-30h] BYREF
  int v15; // [esp+18h] [ebp-28h] BYREF
  __int64 v16; // [esp+1Ch] [ebp-24h]
  unsigned __int16 *v17; // [esp+24h] [ebp-1Ch] BYREF
  int v18; // [esp+28h] [ebp-18h]
  int v19; // [esp+2Ch] [ebp-14h]
  int v20[4]; // [esp+30h] [ebp-10h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 44);
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v6 = *((_DWORD *)this + 13);
  SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 12);
  v20[0] = SystemTimeAsFileTime.dwLowDateTime;
  v20[2] = *((_DWORD *)this + 14);
  v20[3] = *((_DWORD *)this + 15);
  v13 = v6;
  v20[1] = v6;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
    v6 = v13;
  }
  v7 = 0;
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  *a3 = v6;
  do
  {
    if ( v7 >= v6 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v17 = 0;
    v18 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v9 = *(_DWORD *)(dwLowDateTime + 4 * v7);
    v18 = -1;
    v19 = -1;
    v4 = CJsonSerializer::StringifyJsonArray(
           (CJsonSerializer *)&v17,
           *(struct Windows::Data::Json::IJsonArray **)(v9 + 12),
           &v17);
    if ( v4 >= 0 )
    {
      v15 = 0;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1LL;
      LODWORD(v11) = ((*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 + 3477706752u) >> 32) - 2712;
      v4 = LoggerHelpers::ULONGLONGToPWSTR(
             &v15,
             (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544),
             v11,
             v12);
      if ( v4 >= 0 )
      {
        v4 = XMLSerializer::AddEvent(a2, **(_DWORD **)(dwLowDateTime + 4 * v7), v15, v17, 1);
        if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzz_EventWriteTransfer(**(_DWORD **)(dwLowDateTime + 4 * v7), v15, v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v6 = v13;
    ++v7;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    CUploadQueueManager::_CleanLayoutQueue(v20);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v20);
  return v4;
}
