/*
 * XREFs of ?UpdateAutoListInitFromTopViewDesc@@YGJPAUITopViewDescription@@PAUIShellItem@@PAUAUTOLISTINIT@@@Z @ 0x69A5B050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YGJPBUSORTCOLUMN@@IPAPAU0@@Z @ 0x69A59593 (--$SHCoDupArray@USORTCOLUMN@@@@YGJPBUSORTCOLUMN@@IPAPAU0@@Z.c)
 *     ??$SHCoDupArray@U_tagpropertykey@@@@YGJPBU_tagpropertykey@@IPAPAU0@@Z @ 0x69A595E7 (--$SHCoDupArray@U_tagpropertykey@@@@YGJPBU_tagpropertykey@@IPAPAU0@@Z.c)
 *     ?TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropertykey@@PAH@Z @ 0x69A5AFFE (-TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropert.c)
 */

int __stdcall UpdateAutoListInitFromTopViewDesc(
        struct ITopViewDescription *a1,
        struct IShellItem *a2,
        struct AUTOLISTINIT *a3)
{
  unsigned int v3; // edx
  int v4; // eax
  struct ITopViewDescription *v6; // [esp-8h] [ebp-9Ch]
  struct IShellItem *v7; // [esp-4h] [ebp-98h]
  struct _tagpropertykey *v8; // [esp+0h] [ebp-94h]
  int *v9; // [esp+4h] [ebp-90h]
  int v10; // [esp+Ch] [ebp-88h]
  unsigned int v11[5]; // [esp+10h] [ebp-84h] BYREF
  int v12; // [esp+24h] [ebp-70h] BYREF
  unsigned int v13; // [esp+28h] [ebp-6Ch] BYREF
  unsigned int v14; // [esp+2Ch] [ebp-68h] BYREF
  unsigned int Src[24]; // [esp+30h] [ebp-64h] BYREF

  v10 = 0;
  v13 = 0;
  v14 = (unsigned int)a2;
  (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *, unsigned int *))(*(_DWORD *)a1 + 24))(
    *(_DWORD *)(*(_DWORD *)a1 + 24),
    a1,
    &v13);
  *((_DWORD *)a3 + 10) = v13;
  (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *, char *))(*(_DWORD *)a1 + 20))(
    *(_DWORD *)(*(_DWORD *)a1 + 20),
    a1,
    (char *)a3 + 36);
  v7 = (struct IShellItem *)((char *)a3 + 72);
  v6 = (struct AUTOLISTINIT *)((char *)a3 + 52);
  if ( v14 )
    TopViewDescription_GetGroupByProperty(v14, (int)a1, v6, v7, v8, v9);
  else
    (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *, struct ITopViewDescription *, struct IShellItem *))(*(_DWORD *)a1 + 16))(
      *(_DWORD *)(*(_DWORD *)a1 + 16),
      a1,
      v6,
      v7);
  CoTaskMemFree(*((LPVOID *)a3 + 20));
  SafeRelease<IUnknown>((ElementWrapper **)a3 + 30);
  *((_DWORD *)a3 + 20) = 0;
  *((_DWORD *)a3 + 19) = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct ITopViewDescription *, unsigned int *))(*(_DWORD *)a1 + 76))(
         *(_DWORD *)(*(_DWORD *)a1 + 76),
         a1,
         v11) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *, GUID *, char *))(*(_DWORD *)a1 + 84))(
      *(_DWORD *)(*(_DWORD *)a1 + 84),
      a1,
      &_GUID_00000000_0000_0000_c000_000000000046,
      (char *)a3 + 120);
    *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
    *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 9);
    *((_DWORD *)a3 + 19) = 1;
    v10 = SHCoDupArray<_tagpropertykey>(v11, 1u, (void **)a3 + 20);
    if ( v10 < 0 )
      goto LABEL_13;
  }
  CoTaskMemFree(*((LPVOID *)a3 + 22));
  *((_DWORD *)a3 + 22) = 0;
  *((_DWORD *)a3 + 21) = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct ITopViewDescription *, unsigned int *, int, char *))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         Src,
         4,
         (char *)a3 + 84) >= 0
    && (v3 = *((_DWORD *)a3 + 21)) != 0 )
  {
    v4 = SHCoDupArray<SORTCOLUMN>(Src, v3, (void **)a3 + 22);
    v10 = v4;
  }
  else
  {
    v4 = v10;
  }
  if ( v4 < 0 )
  {
LABEL_13:
    SafeRelease<IUnknown>((ElementWrapper **)a3 + 30);
    CoTaskMemFree(*((LPVOID *)a3 + 20));
    CoTaskMemFree(*((LPVOID *)a3 + 22));
  }
  else if ( (*(int (__thiscall **)(_DWORD, struct ITopViewDescription *, unsigned int *, int *))(*(_DWORD *)a1 + 28))(
              *(_DWORD *)(*(_DWORD *)a1 + 28),
              a1,
              &v14,
              &v12) >= 0 )
  {
    *((_DWORD *)a3 + 7) = v12 & v14 | *((_DWORD *)a3 + 7) & ~v14;
  }
  return v10;
}
