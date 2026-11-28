/*
 * XREFs of ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0
 * Callers:
 *     ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B1BAC (-recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReadProcessMemory @ 0x18005FED0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x180092A00 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800A5558 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ??0read_buffer@tson@@QEAA@PEAX_K@Z @ 0x1800A5650 (--0read_buffer@tson@@QEAA@PEAX_K@Z.c)
 *     ??0read_buffer@tson@@QEAA@PEBD@Z @ 0x1800A569C (--0read_buffer@tson@@QEAA@PEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wil@@QEAA_NXZ @ 0x1800B06DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wi.c)
 *     ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x1800B0C18 (-consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800B1214 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?is_tson_string@tson@@YA_NPEBDAEA_K@Z @ 0x1800B14C0 (-is_tson_string@tson@@YA_NPEBDAEA_K@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800B1B38 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     __chkstk_1 @ 0x1800B71B3 (__chkstk_1.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall tip::details::PopulateRecoveryReportingInfo(
        tip::details *this,
        struct TipReportingInfo *a2,
        const struct tip::details::TestData *a3,
        struct tson::write_buffer *a4,
        LPCVOID lpBaseAddress)
{
  tson *v9; // rdx
  char *v10; // r8
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edi
  char IsEnabled; // al
  void *v17; // rbx
  unsigned __int64 *v18; // r8
  unsigned __int64 v19; // rdx
  char *v20; // rdi
  tson *FastFailOnErr; // rax
  tson *v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int64 v25; // r9
  unsigned __int64 *v26; // r8
  __int64 v27; // rax
  SIZE_T nSize; // [rsp+30h] [rbp-D0h] BYREF
  void (__stdcall *v29)(LPVOID); // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v30[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  char v33; // [rsp+58h] [rbp-A8h]
  int Buffer; // [rsp+60h] [rbp-A0h] BYREF
  char v35; // [rsp+64h] [rbp-9Ch]
  char v36[4096]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+FB8h]

  *(_DWORD *)this = *((_DWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 15);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_BYTE *)this + 40) = 3;
  *((_WORD *)this + 21) = *((_WORD *)a4 + 12);
  tson::output_archive::output_archive((tson::output_archive *)v36, a3);
  v9 = (tson *)*((_QWORD *)a4 + 1);
  if ( v9 )
  {
    v10 = (char *)*((_QWORD *)a4 + 2);
    if ( v10 )
    {
      tson::read_buffer::read_buffer((tson::read_buffer *)v30, v9, v10);
      v11 = tson::consume_version(v30);
      if ( v11 < 0 )
      {
        v12 = 39LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      if ( !tson::write_buffer::push_back(a3, v31, v32 - (_QWORD)v31) )
      {
        v14 = 40LL;
LABEL_8:
        v15 = -2147024882;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)v15);
        return v15;
      }
    }
  }
  if ( lpBaseAddress && (*((_DWORD *)a2 + 15) & 0x1000) != 0 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwarenessFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwarenessFix>::GetImpl'::`2'::impl);
    v17 = *(void **)a4;
    if ( IsEnabled )
    {
      Buffer = 0;
      v35 = 0;
      if ( !ReadProcessMemory(v17, lpBaseAddress, &Buffer, 5uLL, 0LL) )
      {
        v15 = -2147024891;
        v14 = 51LL;
        goto LABEL_9;
      }
      nSize = 0LL;
      if ( tson::is_tson_string((tson *)&Buffer, (const char *)&nSize, v18) )
      {
        v20 = (char *)nSize;
        FastFailOnErr = (tson *)tip::details_abi::RtlAllocateFastFailOnErr(nSize, v19);
        v22 = FastFailOnErr;
        if ( !FastFailOnErr )
        {
          v23 = 59LL;
LABEL_27:
          v15 = -2147024882;
          goto LABEL_28;
        }
        if ( !ReadProcessMemory(*(HANDLE *)a4, lpBaseAddress, FastFailOnErr, (SIZE_T)v20, 0LL) )
        {
          v15 = -2147024891;
          v23 = 62LL;
LABEL_28:
          v25 = v15;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
            (const char *)v25);
          if ( v22 )
          {
            nSize = (SIZE_T)v22;
            v29 = CoTaskMemFree;
            wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v29, &nSize);
          }
          return v15;
        }
        tson::read_buffer::read_buffer((tson::read_buffer *)v30, v22, v20);
        if ( v33 )
        {
          v15 = -2147483637;
          v23 = 66LL;
          goto LABEL_28;
        }
        v24 = tson::consume_version(v30);
        v15 = v24;
        if ( v24 < 0 )
        {
          v25 = (unsigned int)v24;
          v23 = 67LL;
          goto LABEL_29;
        }
        if ( !tson::write_buffer::push_back(a3, v31, v32 - (_QWORD)v31) )
        {
          v23 = 68LL;
          goto LABEL_27;
        }
        v29 = (void (__stdcall *)(LPVOID))v22;
        nSize = (SIZE_T)CoTaskMemFree;
        wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&nSize, &v29);
      }
    }
    else
    {
      memset_0(v36, 0, sizeof(v36));
      if ( !ReadProcessMemory(v17, lpBaseAddress, v36, 0x1000uLL, 0LL) )
      {
        v15 = -2147024891;
        v14 = 75LL;
        goto LABEL_9;
      }
      tson::read_buffer::read_buffer((tson::read_buffer *)v30, (tson *)v36, v26);
      if ( !v33 )
      {
        v11 = tson::consume_version(v30);
        if ( v11 < 0 )
        {
          v12 = 79LL;
          goto LABEL_5;
        }
        if ( !tson::write_buffer::push_back(a3, v31, v32 - (_QWORD)v31) )
        {
          v14 = 80LL;
          goto LABEL_8;
        }
      }
    }
  }
  v11 = tson::write_buffer::finish(a3);
  if ( v11 < 0 )
  {
    v12 = 84LL;
    goto LABEL_5;
  }
  v27 = *((_QWORD *)a3 + 258);
  *((_DWORD *)this + 4) |= 0x4000u;
  *((_QWORD *)this + 9) = v27;
  return 0LL;
}
