/*
 * XREFs of ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18053A260
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetDisplayNameOf(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 *v5; // rcx
  __int64 v8; // r9
  int v9; // eax
  const ITEMIDLIST *v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // rax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // rax
  unsigned __int16 v19; // r9
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rcx
  LPCWSTR psz[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v24[264]; // [rsp+40h] [rbp-248h] BYREF

  psz[0] = 0LL;
  v5 = (__int64 *)((char *)this - 8);
  v8 = *v5;
  if ( (a3 & 0xC000) == 0x8000 )
    v9 = (*(__int64 (__fastcall **)(__int64 *, const struct _ITEMID_CHILD *, LPCWSTR *))(v8 + 88))(v5, a2, psz);
  else
    v9 = (*(__int64 (__fastcall **)(__int64 *, const struct _ITEMID_CHILD *, LPCWSTR *))(v8 + 72))(v5, a2, psz);
  if ( v9 < 0 || !a3 || (a3 & 1) != 0 || (v10 = (const ITEMIDLIST *)*((_QWORD *)this + 5)) == 0LL || !v10->mkid.cb )
  {
    v21 = (unsigned __int16 *)psz[0];
    goto LABEL_29;
  }
  v11 = SHGetNameAndFlagsW(v10, a3, v24, 0x104u, 0LL);
  if ( v11 >= 0 )
  {
    v12 = 260LL;
    v13 = v24;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v11 = v12 == 0 ? 0x80070057 : 0;
    if ( v12 )
      v14 = 260 - v12;
    else
      v14 = 0LL;
    if ( v12 )
    {
      v15 = &v24[v14];
      v16 = 260 - v14;
      if ( v14 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L"\\" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      v11 = v16 == 0 ? 0x8007007A : 0;
      *v20 = 0;
    }
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(v24, 260LL, (char *)psz[0]);
      if ( v11 >= 0 )
      {
        v21 = v24;
LABEL_29:
        a4->uType = 0;
        v11 = SHStrDupW(v21, &a4->pOleStr);
      }
    }
  }
  CoTaskMemFree((LPVOID)psz[0]);
  return (unsigned int)v11;
}
