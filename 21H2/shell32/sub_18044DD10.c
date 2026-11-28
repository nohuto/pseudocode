/*
 * XREFs of sub_18044DD10 @ 0x18044DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 */

__int64 __fastcall sub_18044DD10(__int64 a1, _QWORD *a2, __int64 *a3)
{
  unsigned int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-14h]

  v9 = -1LL;
  if ( a2 )
  {
    v4 = sub_18004D2DC(a1 - 72, a2);
    if ( v4 != -1 )
      sub_18004D204(a1 - 72, v4, (unsigned int *)&v9);
  }
  else
  {
    if ( a3 )
    {
      v5 = *(HWND *)(a1 + 800);
      v11 = 0;
      v6 = *a3;
      *(_OWORD *)&Point[4] = 0LL;
      *(_QWORD *)Point = v6;
      ScreenToClient(v5, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 840) + 296LL))(*(_QWORD *)(a1 + 840), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v9 = __PAIR64__(v11, *(unsigned int *)&Point[12]);
        goto LABEL_10;
      }
      v7 = *(_QWORD *)(a1 + 840);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 840);
    }
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64, unsigned __int64 *))(*(_QWORD *)v7 + 328LL))(
      v7,
      v9,
      2LL,
      &v9);
  }
LABEL_10:
  result = 2147500037LL;
  if ( (_DWORD)v9 != -1 )
  {
    sub_180453DFC(a1 - 72);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
               *(_QWORD *)(a1 + 840),
               (unsigned int)v9,
               HIDWORD(v9));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 440LL))(
               *(_QWORD *)(a1 + 840),
               v9,
               0LL,
               0LL);
  }
  return result;
}
