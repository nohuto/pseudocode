/*
 * XREFs of sub_1804A96B8 @ 0x1804A96B8
 * Callers:
 *     sub_1804A94EC @ 0x1804A94EC (sub_1804A94EC.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A8BC4 @ 0x1804A8BC4 (sub_1804A8BC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A96B8(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  unsigned int v5; // r14d
  int v6; // ebp
  int *v7; // rbx
  int v8; // ecx
  signed int i; // esi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+20h] BYREF

  v5 = a2;
  lpMem = sub_180049F60((unsigned int)a2 + 1);
  if ( lpMem )
  {
    v6 = sub_1804A8BC4(a1, v5, (__int64)&lpMem);
    v7 = (int *)lpMem;
    if ( v6 >= 0 )
    {
      v8 = lpMem ? *(_DWORD *)lpMem : 0;
      if ( v8 > 0 )
      {
        for ( i = 0; !*(_DWORD *)(a1 + 64); ++i )
        {
          v10 = v7 ? *v7 : 0;
          if ( i >= v10 || i >= v5 )
            break;
          v11 = *(_QWORD *)sub_180049680(v7, i);
          v13[0] = v11;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          if ( (int)sub_1800FE694(a3, v11) >= 0 )
            v11 = 0LL;
          v13[0] = v11;
          sub_180006170(v13);
        }
      }
    }
    if ( v7 )
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804A7390, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
