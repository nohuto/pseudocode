/*
 * XREFs of CallCopyHooks @ 0x18025452C
 * Callers:
 *     CallFileCopyHook @ 0x180124280 (CallFileCopyHook.c)
 *     SHELL32_CallFileCopyHooks @ 0x1802CAB60 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??I?$com_ptr_t@UIStorageProviderCopyHook@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStorageProviderCopyHook@@XZ @ 0x180124244 (--I-$com_ptr_t@UIStorageProviderCopyHook@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStoragePr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     CreateCopyHooks @ 0x180254984 (CreateCopyHooks.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallCopyHooks(
        volatile signed __int64 *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        const WCHAR *pwszSrc,
        int a7,
        const WCHAR *a8,
        int a9)
{
  int *CopyHooks; // rax
  struct _DPA *v11; // rbx
  INT_PTR v13; // rdi
  __int64 v14; // r14
  PVOID Ptr; // rax
  unsigned int v16; // ecx
  int i; // edi
  int (__fastcall ***v18)(PVOID, GUID *, __int64 *); // r14
  int (__fastcall *v19)(PVOID, GUID *, __int64 *); // rbx
  __int64 *v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  CHAR *v23; // rbx
  CHAR *v24; // r14
  unsigned int v25; // ebx
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v33[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    CopyHooks = (int *)CreateCopyHooks(a2);
    v11 = (struct _DPA *)CopyHooks;
    if ( !CopyHooks )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *CopyHooks > 0 )
      {
        v13 = 0LL;
        v14 = (unsigned int)*CopyHooks;
        do
        {
          Ptr = g_pfn_DPA_GetPtr(v11, v13);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      DPA_Destroy(v11);
    }
  }
  v16 = 6;
  v30 = 6;
  for ( i = **(_DWORD **)a1 - 1; ; --i )
  {
    if ( i < 0 )
      return v16;
    v18 = (int (__fastcall ***)(PVOID, GUID *, __int64 *))g_pfn_DPA_GetPtr(*(HDPA *)a1, i);
    v31 = 0LL;
    v19 = **v18;
    v20 = wil::com_ptr_t<IStorageProviderCopyHook,wil::err_exception_policy>::operator&(&v31);
    if ( v19(v18, &GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, v20) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v31 + 24LL))(
        v31,
        a3,
        a4,
        a5,
        pwszSrc,
        a7,
        a8,
        a9,
        &v30);
      goto LABEL_22;
    }
    if ( (**v18)(v18, &GUID_000214fc_0000_0000_c000_000000000046, &v28) < 0 )
    {
      if ( (**v18)(v18, &GUID_000214ef_0000_0000_c000_000000000046, &v29) < 0 )
        goto LABEL_22;
      v23 = 0LL;
      v24 = 0LL;
      if ( pwszSrc )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v23 = pszDst;
      }
      if ( a8 )
      {
        SHUnicodeToAnsi(a8, v33, 260);
        v24 = v33;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v29 + 24LL))(
              v29,
              a3,
              a4,
              a5,
              v23,
              a7,
              v24,
              a9);
      v22 = v29;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v28 + 24LL))(
              v28,
              a3,
              a4,
              a5,
              pwszSrc,
              a7,
              a8,
              a9);
      v22 = v28;
    }
    v30 = v21;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_22:
    v25 = v30;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v31);
    if ( v25 != 6 )
      break;
    v16 = v30;
    if ( v30 != 6 )
      return v16;
  }
  return v25;
}
