/*
 * XREFs of SHELL32_792 @ 0x1800BE4B0
 * Callers:
 *     SHELL32_787 @ 0x1800BE390 (SHELL32_787.c)
 * Callees:
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     sub_1800BE6CC @ 0x1800BE6CC (sub_1800BE6CC.c)
 *     sub_1800BE758 @ 0x1800BE758 (sub_1800BE758.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_792(__int64 *a1, _DWORD *a2, __int64 a3)
{
  int v6; // r8d
  const ITEMIDLIST *v7; // rbp
  unsigned int v8; // ebx
  IShellFolder *v9; // r15
  int v10; // eax
  int v11; // ebx
  int v12; // esi
  __int64 v14; // r9
  __int64 v15; // rcx
  _BYTE *v16; // rdi
  _BYTE *v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF

  (**(void (__fastcall ***)(__int64, void *, __int64 *))a1[1])(a1[1], &unk_180621080, &v18);
  if ( !a2 )
    goto LABEL_5;
  v7 = (const ITEMIDLIST *)a1[2];
  v8 = *((_DWORD *)a1 + 12) | 0x20;
  v9 = (IShellFolder *)a1[1];
  *a2 = -1;
  if ( !v18 )
    goto LABEL_31;
  v10 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, _DWORD *))(*(_QWORD *)v18 + 24LL))(
          v18,
          v7,
          v8,
          a2);
  if ( *a2 == -1 )
    goto LABEL_31;
  if ( !v10 )
  {
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  if ( v10 == -2147483638 )
    v11 = -2147483638;
  else
LABEL_31:
    v11 = sub_1800822E8(v9, v7, v8, a2);
LABEL_6:
  if ( a3 )
    v12 = sub_1800BE6CC((IShellFolder *)a1[1], a3);
  else
    v12 = 0;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v11 < 0 || v12 < 0 )
  {
    if ( ((int)(v11 + 0x80000000) < 0 || v11 == -2147483638)
      && (((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147483638)
      && (v14 = a1[3]) != 0
      && *a1 )
    {
      LOBYTE(v6) = a3 != 0;
      v11 = sub_1800BE758(a1[1], a1[2], v6, v14, a1[4], a1[5], *((_DWORD *)a1 + 12), (__int64)&v17);
      if ( v11 >= 0 )
      {
        v15 = *a1;
        v16 = v17;
        v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, void *, _QWORD, int))(*(_QWORD *)v15 + 24LL))(
                v15,
                v17,
                &unk_180621090,
                0LL,
                0x10000000);
        if ( v11 < 0 )
          v16[81] = 0;
        else
          v11 = -2147483638;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else if ( a1[3] && *a1 )
    {
      if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147483638 )
        return (unsigned int)v12;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}
