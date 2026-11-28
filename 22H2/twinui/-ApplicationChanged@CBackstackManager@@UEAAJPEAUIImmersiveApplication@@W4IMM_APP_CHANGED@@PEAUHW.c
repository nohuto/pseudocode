/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180035D60
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x180016658 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18001A8A4 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180037ED4 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800380B0 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(__int64 a1, BackstackHelpers *a2, int a3, __int64 a4)
{
  int v8; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  const struct _FILETIME *v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rax
  _FILETIME v14; // rbx
  __int64 v15; // rax
  _FILETIME v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // rax
  __int64 *v20; // rcx
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  __int64 v23; // rcx
  void *v24; // rcx
  const struct _FILETIME *v25; // r8
  int v26; // eax
  __int64 *v27; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-29h] BYREF
  __int64 v30; // [rsp+48h] [rbp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-19h] BYREF
  __int16 v32; // [rsp+58h] [rbp-11h] BYREF
  FILETIME v33; // [rsp+60h] [rbp-9h]
  __int16 v34; // [rsp+70h] [rbp+7h] BYREF
  _FILETIME v35; // [rsp+78h] [rbp+Fh]
  _FILETIME v36; // [rsp+D0h] [rbp+67h] BYREF
  BackstackHelpers *v37; // [rsp+D8h] [rbp+6Fh] BYREF

  v37 = a2;
  v8 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
    return (unsigned int)v8;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v30 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v30) >= 0 )
    (*(void (__fastcall **)(__int64, BackstackHelpers *, _QWORD, __int64))(*(_QWORD *)v30 + 24LL))(
      v30,
      a2,
      (unsigned int)a3,
      a4);
  if ( a3 != 1 )
  {
    if ( a3 == 2 || a3 == 4 )
    {
      if ( !*(_DWORD *)(a1 + 44) )
      {
        v13 = *(_QWORD *)a2;
        v36 = 0LL;
        v8 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, _FILETIME *))(v13 + 48))(
               a2,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v36);
        if ( v8 >= 0 )
        {
          v14 = v36;
          if ( v36 )
            (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v36 + 8LL))(v36);
          v33 = BackstackHelpers::s_FILETIME_MAX;
          v15 = **(_QWORD **)&v14;
          v32 = 64;
          v8 = (*(__int64 (__fastcall **)(_FILETIME, __int128 *, __int16 *))(v15 + 48))(
                 v14,
                 &PKEY_ImmersiveApplication_VisibleTime,
                 &v32);
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v14 + 16LL))(v14);
        }
        v16 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v16 + 16LL))(v16);
        }
        if ( v8 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v17 = *(_QWORD *)a2;
          v27 = 0LL;
          v8 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, __int64 **))(v17 + 48))(
                 a2,
                 0LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v27);
          if ( v8 >= 0 )
          {
            v18 = v27;
            if ( v27 )
              (*(void (__fastcall **)(__int64 *))(*v27 + 8))(v27);
            v35 = SystemTimeAsFileTime;
            v19 = *v18;
            v34 = 64;
            v8 = (*(__int64 (__fastcall **)(__int64 *, void *, __int16 *))(v19 + 48))(
                   v18,
                   &PKEY_ImmersiveApplication_ActivationTime,
                   &v34);
            (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
          }
          v20 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
          }
        }
        v21 = *(_QWORD *)(a1 + 32);
        if ( v21 )
          (*(void (__fastcall **)(__int64, BackstackHelpers *, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2, 1LL);
      }
      v22 = *(IUnknown **)(a1 - 88);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v22,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &ppvOut) >= 0 )
      {
        v28 = 0LL;
        if ( (*(int (__fastcall **)(void *, BackstackHelpers *, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, &v28) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 224LL))(v28, 1LL);
        v23 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
      v24 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_10;
    }
    if ( a3 > 4 )
    {
      if ( a3 <= 6 )
      {
        if ( !BackstackHelpers::IsBackstackTimestampForApp(
                a2,
                (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
                v10) )
          goto LABEL_10;
        GetSystemTimeAsFileTime(&v36);
        v26 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v36, v25);
      }
      else
      {
        if ( a3 != 12 )
          goto LABEL_10;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 56,
          (__int64)&v37);
        v26 = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1LL);
      }
      v8 = v26;
    }
  }
LABEL_10:
  v11 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
