/*
 * XREFs of sub_18055F528 @ 0x18055F528
 * Callers:
 *     sub_180055270 @ 0x180055270 (sub_180055270.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 */

__int64 __fastcall sub_18055F528(__int64 a1, __int64 a2, int a3)
{
  WPARAM v5; // r8
  int v6; // eax
  int v7; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(unsigned __int16 *)(a2 + 16);
  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 336);
    if ( (v6 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 336) = v6 & 0xFFFFDFFF;
      return 1LL;
    }
  }
  v7 = *(_DWORD *)(a1 + 336);
  if ( (_WORD)v5 == 32 )
  {
    *(_DWORD *)(a1 + 336) = v7 | 0x20;
LABEL_6:
    *(_DWORD *)(a1 + 336) &= ~0x2000u;
    *(_DWORD *)(a1 + 336) |= a3 != 0 ? 0x2000 : 0;
    return 1LL;
  }
  if ( (v7 & 0x10) != 0 )
    goto LABEL_6;
  v9 = *(_QWORD *)(a1 + 200);
  if ( !v9 )
    goto LABEL_6;
  *(_QWORD *)(a1 + 232) = v9;
  if ( !(unsigned int)SendMessageW(*(HWND *)(v9 + 16), 0x45Au, v5, (LPARAM)&lParam) )
    goto LABEL_6;
  sub_18055F7D4(a1, 1LL, 0LL, 1LL);
  v10 = *(_QWORD *)(a1 + 232);
  if ( v10 )
    sub_18056A4F8(v10, (unsigned int)lParam, 1LL, 1LL);
  return 0LL;
}
