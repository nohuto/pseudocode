/*
 * XREFs of sub_180335928 @ 0x180335928
 * Callers:
 *     sub_1803359D0 @ 0x1803359D0 (sub_1803359D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180335B1C @ 0x180335B1C (sub_180335B1C.c)
 */

int __fastcall sub_180335928(int a1, __int64 a2, int a3)
{
  HPAINTBUFFER v5; // rax
  void *v6; // rbx
  int v8[2]; // [rsp+30h] [rbp-78h] BYREF
  HDC phdc; // [rsp+80h] [rbp-28h] BYREF

  v5 = BeginBufferedPaint(*(HDC *)a2, (const RECT *)(a2 + 12), BPBF_COMPATIBLEBITMAP, 0LL, &phdc);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v8 = phdc;
    sub_180335B1C(a1, (int)v8, a3);
    LODWORD(v5) = EndBufferedPaint(v6, 1);
  }
  return (int)v5;
}
