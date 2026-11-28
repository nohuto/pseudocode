/*
 * XREFs of sub_180473DDC @ 0x180473DDC
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D951C @ 0x1800D951C (sub_1800D951C.c)
 *     SHELL32_875 @ 0x1801038B0 (SHELL32_875.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_876 @ 0x180289B60 (SHELL32_876.c)
 *     sub_1804CAE7C @ 0x1804CAE7C (sub_1804CAE7C.c)
 */

__int64 __fastcall sub_180473DDC(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int128 *v6; // rax
  int v7; // r8d
  int v8; // edx
  __int128 **v9; // r9
  __int128 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rbp
  __int128 v16; // [rsp+20h] [rbp-58h]
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( !*(_DWORD *)(a1 + 88) )
    sub_1800D951C(a1, a2, 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80), &v18);
  if ( v5 >= 0 )
  {
    if ( v18 )
    {
      return (unsigned int)sub_1804CAE7C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 40), a3);
    }
    else
    {
      v6 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 80) + 168LL))(
                         *(_QWORD *)(a1 + 80),
                         v17);
      v7 = -1;
      v8 = 0;
      v9 = &off_1805FCD20;
      v16 = *v6;
      while ( 1 )
      {
        v10 = *v9;
        v11 = *(_QWORD *)*v9 - v16;
        if ( !v11 )
          v11 = *((_QWORD *)v10 + 1) - *((_QWORD *)&v16 + 1);
        if ( !v11 )
          break;
        v12 = *(_QWORD *)v10 - 0x4E84F8695C4F28B5LL;
        if ( *(_QWORD *)v10 == 0x4E84F8695C4F28B5LL )
          v12 = *((_QWORD *)v10 + 1) + 0x38A38346E20E9F72LL;
        v13 = v8;
        if ( v12 )
          v13 = v7;
        ++v8;
        v9 += 2;
        v7 = v13;
        if ( v8 >= 6 )
        {
          v8 = v13;
          if ( v13 == -1 )
            return (unsigned int)-2147024809;
          break;
        }
      }
      v14 = 2LL * v8;
      v5 = SHELL32_875(*((_DWORD *)&(&off_1805FCD20)[2 * v8] + 2), (_QWORD *)a3);
      if ( v5 >= 0 )
      {
        v5 = SHELL32_876(*(IUnknown **)(a1 + 40), (void **)(a3 + 8));
        if ( v5 < 0 )
          sub_180035558((__int64 *)a3);
      }
      *(_DWORD *)(a3 + 16) = *((_DWORD *)&(&off_1805FCD20)[v14] + 3);
    }
  }
  return (unsigned int)v5;
}
