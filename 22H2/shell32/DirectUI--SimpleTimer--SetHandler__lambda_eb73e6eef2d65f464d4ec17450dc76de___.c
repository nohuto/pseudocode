/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___ @ 0x180321DC4
 * Callers:
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180331060 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8), (const struct std::nothrow_t *)8);
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = off_1805DD4A8;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
