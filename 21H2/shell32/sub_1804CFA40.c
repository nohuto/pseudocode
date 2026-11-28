/*
 * XREFs of sub_1804CFA40 @ 0x1804CFA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

__int64 __fastcall sub_1804CFA40(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  void *v5; // rbx
  WPARAM v6; // r8
  WPARAM wParam; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1800484CC(a1, 64, 0x30uLL, &wParam);
  if ( (int)result >= 0 )
  {
    v5 = (void *)wParam;
    v6 = wParam;
    *(_OWORD *)wParam = *a2;
    *(_OWORD *)(v6 + 16) = a2[1];
    *(_OWORD *)(v6 + 32) = a2[2];
    *(_QWORD *)v6 = *(_QWORD *)(a1 + 32);
    if ( PostMessageW(*(HWND *)(a1 + 24), 0x417u, v6, 0LL) )
    {
      return 0LL;
    }
    else
    {
      LocalFree(v5);
      return 2147500037LL;
    }
  }
  return result;
}
