/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z @ 0x69A4759C
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986685 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4Repo.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_UxGetView@CDefView@@AAEIXZ @ 0x69A5210A (-_UxGetView@CDefView@@AAEIXZ.c)
 */

void *__thiscall CDefView::_AddColumnVerbsToMenu(
        CDefView *this,
        const struct _tagpropertykey *a2,
        HMENU a3,
        unsigned int a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, _DWORD, GUID *, void **); // edi
  void *v7; // esi
  int v8; // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, _BYTE *, int); // ecx
  int v10; // edi
  signed int v11; // ebx
  int (__thiscall *v12)(_DWORD, _DWORD, unsigned int *, unsigned int *); // ecx
  int v13; // esi
  int (__thiscall *v14)(_DWORD, _DWORD, unsigned int *, _BYTE *, int); // ecx
  UINT_PTR v16; // [esp-8h] [ebp-5B8h]
  UINT_PTR v17; // [esp-8h] [ebp-5B8h]
  UINT_PTR v18; // [esp-8h] [ebp-5B8h]
  UINT_PTR v19; // [esp-8h] [ebp-5B8h]
  UINT_PTR v20; // [esp-8h] [ebp-5B8h]
  const WCHAR *v21; // [esp+0h] [ebp-5B0h]
  LPCWSTR v22; // [esp+0h] [ebp-5B0h]
  LPCWSTR v23; // [esp+0h] [ebp-5B0h]
  const char *v24; // [esp+4h] [ebp-5ACh]
  int v25; // [esp+8h] [ebp-5A8h]
  int v27; // [esp+14h] [ebp-59Ch]
  unsigned int v28[5]; // [esp+1Ch] [ebp-594h] BYREF
  unsigned int v29[5]; // [esp+30h] [ebp-580h] BYREF
  unsigned int v30; // [esp+44h] [ebp-56Ch] BYREF
  unsigned int v31; // [esp+48h] [ebp-568h] BYREF
  void *v32; // [esp+4Ch] [ebp-564h] BYREF
  _BYTE v33[520]; // [esp+50h] [ebp-560h] BYREF
  _BYTE v34[520]; // [esp+258h] [ebp-358h] BYREF
  WCHAR v35[80]; // [esp+460h] [ebp-150h] BYREF
  WCHAR Buffer[86]; // [esp+500h] [ebp-B0h] BYREF
  int v37; // [esp+5ACh] [ebp-4h]

  v32 = 0;
  v37 = 0;
  v5 = *((_DWORD *)this + 211);
  v6 = *(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v5 + 60);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
  v7 = (void *)v6(v6, v5, 0, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v32);
  if ( (int)v7 < 0
    || (v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v32 + 12))(
                       *(_DWORD *)(*(_DWORD *)v32 + 12),
                       v32,
                       &v30),
        (int)v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
      v7,
      (unsigned int)v21,
      v24,
      v25);
    goto LABEL_33;
  }
  if ( (int)v30 <= 0 )
  {
    v7 = 0;
    goto LABEL_33;
  }
  if ( CDefView::_UxGetView(this) == 1 )
  {
    if ( !operator==(a2, &PKEY_Null) )
    {
      LoadStringW(g_hinst, 0x9150u, Buffer, 80);
      HIDWORD(v16) = Buffer;
      LODWORD(v16) = 28745;
      AppendMenuW(a3, 0, v16, v21);
    }
    LoadStringW(g_hinst, 0x9151u, Buffer, 80);
    HIDWORD(v17) = Buffer;
    LODWORD(v17) = 28746;
    AppendMenuW(a3, 0, v17, v21);
    AppendMenuW(a3, 0x800u, 0LL, v22);
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int *))(*(_DWORD *)v32 + 16))(
         *(_DWORD *)(*(_DWORD *)v32 + 16),
         v32,
         0,
         v28) >= 0 )
  {
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, int))(**((_DWORD **)this + 211) + 68);
    if ( v9(v9, *((_DWORD *)this + 211), v28, v34, 260) >= 0 )
    {
      HIDWORD(v18) = v34;
      LODWORD(v18) = 29952;
      AppendMenuW(a3, 9u, v18, v21);
    }
  }
  v27 = 0;
  v10 = 1;
  v11 = 1;
  while ( v11 < (int)v30 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, signed int, unsigned int *))(*(_DWORD *)v32 + 16))(
           *(_DWORD *)(*(_DWORD *)v32 + 16),
           v32,
           v11,
           v29) < 0 )
      goto LABEL_25;
    v12 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int *))(**((_DWORD **)this + 211) + 76);
    if ( v12(v12, *((_DWORD *)this + 211), v29, &v31) < 0 || (v31 & 0x100) != 0 )
      goto LABEL_25;
    if ( (v31 & 0x80u) == 0 || (v31 & 0x10) != 0 )
    {
      if ( v10 < 25 )
      {
        v14 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, int))(**((_DWORD **)this + 211) + 68);
        if ( v14(v14, *((_DWORD *)this + 211), v29, v33, 260) >= 0 )
        {
          HIDWORD(v19) = v33;
          LODWORD(v19) = v11 + 29952;
          AppendMenuW(a3, (v31 >> 1) & 8, v19, v21);
        }
      }
      ++v10;
LABEL_25:
      v13 = v27;
      goto LABEL_26;
    }
    v13 = 1;
    v27 = 1;
LABEL_26:
    ++v11;
    if ( v10 > 25 )
      goto LABEL_29;
  }
  v13 = v27;
LABEL_29:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
    (volatile signed __int32 *)&ListEntry.Next + 2,
    0,
    3u,
    v8);
  if ( v13 || v10 > 25 )
  {
    LoadStringW(g_hinst, 0x1099u, v35, 80);
    AppendMenuW(a3, 0x800u, 0LL, v21);
    HIDWORD(v20) = v35;
    LODWORD(v20) = 28723;
    AppendMenuW(a3, 0, v20, v23);
  }
  v7 = 0;
LABEL_33:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
  return v7;
}
