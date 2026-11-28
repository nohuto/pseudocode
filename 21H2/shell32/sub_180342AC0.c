/*
 * XREFs of sub_180342AC0 @ 0x180342AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_180341D3C @ 0x180341D3C (sub_180341D3C.c)
 *     sub_180531798 @ 0x180531798 (sub_180531798.c)
 */

__int64 __fastcall sub_180342AC0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  HGLOBAL v7; // rax
  __int64 v8; // rcx
  STGMEDIUM v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( *(_WORD *)a2 == word_18070071A && (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v5 = (_DWORD *)sub_180531798(a1, &v10);
    if ( v10.hBitmap )
    {
      v7 = sub_180341D3C(v6, v5);
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 8) = v7;
      *(_DWORD *)a3 = 1;
      sub_180006ED0(v8, &v10);
      return *(_QWORD *)(a3 + 8) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)sub_1802B9310(a1, a2, a3);
  }
  return v4;
}
