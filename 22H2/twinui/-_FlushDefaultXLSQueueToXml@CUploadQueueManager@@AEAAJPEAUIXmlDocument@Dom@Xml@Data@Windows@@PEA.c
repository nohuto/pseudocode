/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C43B8
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C4204 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E1DC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801C2648 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1801C3BD4 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x1801C4E38 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801C654C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // r14d
  _QWORD **Ptr; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned __int16 **v12; // r8
  int v13; // edx
  int v14; // ecx
  unsigned __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _QWORD v19[5]; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+40h] BYREF
  _FILETIME v21; // [rsp+C0h] [rbp+50h]

  v3 = this + 15;
  v7 = 0;
  AcquireSRWLockExclusive(this + 15);
  Ptr = (_QWORD **)this[16].Ptr;
  v9 = (unsigned __int64)this[17].Ptr;
  v19[2] = this[18].Ptr;
  v19[3] = this[19].Ptr;
  this[16].Ptr = 0LL;
  this[18].Ptr = 0LL;
  this[17].Ptr = 0LL;
  this[19].Ptr = 0LL;
  SystemTimeAsFileTime = (_FILETIME)v3;
  v19[0] = Ptr;
  v19[1] = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v9;
  v11 = 0;
  do
  {
    if ( v11 >= v9 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v21 = SystemTimeAsFileTime;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v7 = LoggerHelpers::ULONGLONGToPWSTR(
           (LoggerHelpers *)(*(unsigned __int64 *)&v21 / 0x2710 - 11644473600000LL),
           &v16,
           v12);
    if ( v7 >= 0 )
    {
      v7 = XMLSerializer::AddEvent(a2, *Ptr[v11], v16, Ptr[v11][3], *((_DWORD *)Ptr[v11] + 12));
      if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(v14, v13, *Ptr[v11], v16, Ptr[v11][3]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    ++v11;
  }
  while ( v7 >= 0 );
  if ( v7 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(v10, v19);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v19);
  return (unsigned int)v7;
}
