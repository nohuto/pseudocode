/*
 * XREFs of CallCopyHooks @ 0x69A78D21
 * Callers:
 *     _CallFileCopyHook@32 @ 0x6998AB90 (_CallFileCopyHook@32.c)
 *     _SHELL32_CallFileCopyHooks@28 @ 0x69AD45F0 (_SHELL32_CallFileCopyHooks@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067 (-put@-$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataLi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998AB4B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_2974.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     CreateCopyHooks @ 0x69A790E2 (CreateCopyHooks.c)
 */

int __fastcall CallCopyHooks(
        volatile signed __int32 *a1,
        const WCHAR *a2,
        int a3,
        int a4,
        unsigned __int16 a5,
        const WCHAR *a6,
        int a7,
        const WCHAR *a8,
        int a9)
{
  volatile signed __int32 *v9; // esi
  void **CopyHooks; // eax
  struct _DPA *v11; // edi
  int v13; // ebx
  PVOID Ptr; // eax
  _DWORD *v15; // eax
  int v16; // ecx
  int i; // edi
  _DWORD **v18; // eax
  _DWORD **v19; // ebx
  int v20; // ecx
  int (__thiscall *v21)(_DWORD, _DWORD **, GUID *, int *); // esi
  int *v22; // eax
  void *v23; // eax
  CHAR *v24; // edx
  int v25; // esi
  INT_PTR v26; // [esp-4h] [ebp-254h]
  CHAR *v28; // [esp+18h] [ebp-238h]
  void *v29; // [esp+28h] [ebp-228h] BYREF
  void *v30; // [esp+2Ch] [ebp-224h] BYREF
  void *v31; // [esp+30h] [ebp-220h] BYREF
  int v32; // [esp+34h] [ebp-21Ch] BYREF
  CHAR v33[260]; // [esp+38h] [ebp-218h] BYREF
  CHAR pszDst[272]; // [esp+13Ch] [ebp-114h] BYREF
  int v35; // [esp+24Ch] [ebp-4h]

  v9 = a1;
  if ( !*a1 )
  {
    CopyHooks = (void **)CreateCopyHooks(a2);
    v11 = (struct _DPA *)CopyHooks;
    if ( !CopyHooks )
      return 6;
    if ( _InterlockedCompareExchange(v9, (signed __int32)CopyHooks, 0) )
    {
      v13 = 0;
      v30 = *CopyHooks;
      if ( (int)v30 > 0 )
      {
        do
        {
          LODWORD(v26) = v13;
          Ptr = g_pfn_DPA_GetPtr(v11, v26);
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
          ++v13;
        }
        while ( v13 < (int)v30 );
        v9 = a1;
      }
      DPA_Destroy(v11);
    }
  }
  v15 = (_DWORD *)*v9;
  v16 = 6;
  v32 = 6;
  for ( i = *v15 - 1; ; --i )
  {
    if ( i < 0 )
      return v16;
    LODWORD(v26) = i;
    v18 = (_DWORD **)g_pfn_DPA_GetPtr(*(HDPA *)v9, v26);
    v31 = 0;
    v19 = v18;
    v35 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::__private_IsEnabled(
           (volatile signed __int32 *)&stru_69D45DB8.Next + 2,
           v20) )
    {
      v21 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v19;
      v22 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)&v31);
      if ( v21(v21, v19, &_GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, v22) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, int, _DWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_DWORD *)v31 + 12))(
          *(_DWORD *)(*(_DWORD *)v31 + 12),
          v31,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          &v32);
        goto LABEL_23;
      }
    }
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v19)(
           **v19,
           v19,
           &_GUID_000214fc_0000_0000_c000_000000000046,
           &v29) < 0 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v19)(
             **v19,
             v19,
             &_GUID_000214ef_0000_0000_c000_000000000046,
             &v30) < 0 )
        goto LABEL_23;
      v28 = 0;
      v24 = 0;
      if ( a6 )
      {
        SHUnicodeToAnsi(a6, pszDst, 260);
        v24 = 0;
        v28 = pszDst;
      }
      if ( a8 )
      {
        SHUnicodeToAnsi(a8, v33, 260);
        v24 = v33;
      }
      v32 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, CHAR *, int, CHAR *, int))(*(_DWORD *)v30 + 12))(
              *(_DWORD *)(*(_DWORD *)v30 + 12),
              v30,
              a3,
              a4,
              a5,
              v28,
              a7,
              v24,
              a9);
      v23 = v30;
    }
    else
    {
      v32 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, const WCHAR *, int, const WCHAR *, int))(*(_DWORD *)v29 + 12))(
              *(_DWORD *)(*(_DWORD *)v29 + 12),
              v29,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
      v23 = v29;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
LABEL_23:
    v25 = v32;
    if ( v32 != 6 )
      break;
    v35 = -1;
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v31);
    v16 = v32;
    v9 = a1;
    if ( v32 != 6 )
      return v16;
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v31);
  return v25;
}
