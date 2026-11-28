/*
 * XREFs of sub_18030E2C0 @ 0x18030E2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030E790 @ 0x18030E790 (sub_18030E790.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18030F898 @ 0x18030F898 (sub_18030F898.c)
 *     sub_18030F900 @ 0x18030F900 (sub_18030F900.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030E2C0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  HRESULT v7; // esi
  __int64 v8; // r8
  int v9; // eax
  int *v10; // rbx
  int v11; // r14d
  _DWORD *v12; // rax
  int v13; // r15d
  __int64 v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+38h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064AE30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  punk = 0LL;
  lpMem[0] = 0LL;
  v7 = sub_18030E790(a1, a2, *(_DWORD *)(a1 + 32), (unsigned int)lpMem, (__int64)&punk);
  if ( v7 >= 0 )
  {
    SHGetSetSettings(&v17, 0x1000000u, 0);
    if ( (*((_BYTE *)&v17 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v9 = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v3;
    if ( (((unsigned __int8)v3 ^ (unsigned __int8)v9) & 1) == 0
      && (v3 & 2) == 0
      && (unsigned int)sub_18030F2F0(a1, punk, lpMem) )
    {
      v7 = 1;
      v10 = (int *)lpMem[0];
      goto LABEL_23;
    }
    sub_18030F898(a1);
    v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
    v10 = (int *)lpMem[0];
    if ( v7 >= 0 )
    {
      v7 = sub_18030F900(a1, 0LL, 0LL);
      if ( v7 >= 0 )
      {
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = sub_1800C51B0(32, v11);
        *(_QWORD *)(a1 + 80) = v12;
        if ( v12 )
        {
          v7 = 0;
          v13 = 0;
          do
          {
            if ( v13 >= v11 )
              break;
            v14 = sub_180040E20((__int64)v10, v13);
            v7 = sub_18030E51C(a1, punk, v14);
            ++v13;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            sub_1800593E8((_QWORD *)(a1 + 72), (__int64)punk);
            goto LABEL_23;
          }
        }
        else
        {
          v7 = -2147024882;
        }
      }
    }
    ++*(_DWORD *)(a1 + 36);
    sub_18030F898(a1);
LABEL_23:
    if ( v10 )
      sub_180048D20(v10, (unsigned int (__fastcall *)(__int64, __int64))sub_18030FE20, 0LL);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064C270, v8, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v7;
}
