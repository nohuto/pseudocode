/*
 * XREFs of ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18020C314
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180208560 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802BA0E0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803C0C90 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18020BCD8 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 */

void __fastcall CDumpObject::Init(struct IDebugOutput **this, struct IDebugOutput *a2, size_t *a3, char a4)
{
  *this = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *this = a2;
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a2 + 8LL))(a2);
    IDebugOutput_WriteLine(*this, (size_t *)L"_____________________________________________");
    IDebugOutput_WriteLine(*this, a3);
    IDebugOutput_WriteLine(*this, (size_t *)&pszStart);
  }
}
