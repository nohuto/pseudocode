/*
 * XREFs of sub_18053FA98 @ 0x18053FA98
 * Callers:
 *     sub_18053F714 @ 0x18053F714 (sub_18053F714.c)
 * Callees:
 *     sub_1800663B8 @ 0x1800663B8 (sub_1800663B8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7874 @ 0x1804A7874 (sub_1804A7874.c)
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_180543440 @ 0x180543440 (sub_180543440.c)
 */

__int64 __fastcall sub_18053FA98(void *a1, __int64 a2, __int64 a3, __int64 a4, HBITMAP *a5)
{
  HBITMAP *v5; // r15
  unsigned int v6; // edi
  char v7; // si
  unsigned int v8; // ebx
  int v10; // ebp
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  v6 = 1;
  v7 = a4;
  v8 = a3;
  *a5 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    v10 = sub_1800663B8(a1, a2, a3, &a5);
    if ( v10 >= 0 )
    {
      if ( (v7 & 2) == 0 )
        v6 = (v7 & 4) != 0 ? 4 : 2;
      v10 = sub_180543440(a1, a5, v6, v8, v14);
      if ( v10 >= 0 )
      {
        v12 = v14[0];
        v10 = sub_1804A7874(a1, v14[0], v5, v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*((void (__fastcall **)(HBITMAP *))*a5 + 2))(a5);
    }
  }
  else
  {
    return (unsigned int)sub_1804A83B8(a1, a2, a3, a4, v5);
  }
  return (unsigned int)v10;
}
