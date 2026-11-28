/*
 * XREFs of ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18040BFC0
 * Callers:
 *     ?Load@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x180159EA0 (-Load@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x180295D70 (ILLoadFromStreamEx.c)
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18040BF10 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Load(LPITEMIDLIST *this, struct IStream *a2)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, a2);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(a2, this + 14);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(a2, this + 15);
      if ( result >= 0 )
        return IStream_Read(a2, this + 16, 4u);
    }
  }
  return result;
}
