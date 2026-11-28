/*
 * XREFs of sub_18053CF34 @ 0x18053CF34
 * Callers:
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053284C @ 0x18053284C (sub_18053284C.c)
 *     sub_18053C9D8 @ 0x18053C9D8 (sub_18053C9D8.c)
 *     sub_18053CA8C @ 0x18053CA8C (sub_18053CA8C.c)
 *     sub_18053D55C @ 0x18053D55C (sub_18053D55C.c)
 *     sub_180542620 @ 0x180542620 (sub_180542620.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18053CF34(__int64 a1, IUnknown *a2, unsigned int a3, ITEMIDLIST *a4, ITEMIDLIST *pidl1)
{
  int v8; // edi
  ITEMIDLIST *v9; // rbx
  char v10; // bl
  _OWORD *v11; // rax
  void *v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  void *v15[8]; // [rsp+48h] [rbp-40h] BYREF

  v15[1] = (void *)-2LL;
  v8 = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v15[0] = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      sub_180542620(a3, pidl1, v15);
      v9 = (ITEMIDLIST *)v15[0];
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)sub_18053D55C(pidl1)
      && (!v9 || !ILIsEqual(v9, a4) && !(unsigned int)sub_18053D55C(v9)) )
    {
      goto LABEL_27;
    }
    v10 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)sub_18053284C(a2) && (a3 & 0x4014) != 0 )
      v10 = 1;
    v14 = 0LL;
    if ( v10 && (sub_18001757C(&v14), (int)IUnknown_QueryServiceForWebBrowserApp(a2, &unk_180652B30, &v14) >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
    }
    else
    {
      v11 = sub_180114470(0x20uLL);
      v12 = v11;
      if ( v11 )
      {
        *v11 = 0LL;
        v11[1] = 0LL;
        *((_QWORD *)v11 + 3) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v8 = sub_18053CA8C((__int64)v12, (__int64)a2, a3, (char *)a4, (char *)pidl1);
        if ( v8 >= 0 )
        {
          if ( (unsigned int)SHCORE_162(sub_18053D860, v12, 0LL, 0LL, 0LL, 0LL, 16) )
          {
            v8 = 0;
            goto LABEL_26;
          }
          v8 = sub_1800B4744();
          if ( v8 >= 0 )
            goto LABEL_26;
        }
        sub_18053C9D8(v12);
        goto LABEL_26;
      }
      v8 = -2147024882;
    }
LABEL_26:
    sub_18001757C(&v14);
LABEL_27:
    sub_1801217F0(v15);
  }
  return (unsigned int)v8;
}
