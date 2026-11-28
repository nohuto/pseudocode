/*
 * XREFs of ?Load@CDateGroupingDescription@@UAGJPAUIStream@@@Z @ 0x69A81F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDateGroupingDescription::Load(CDateGroupingDescription *this, IStream *pstm)
{
  int result; // eax

  result = IStream_Read(pstm, (char *)this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(pstm, (char *)this + 12, 8u);
    if ( result >= 0 )
      return IStream_Read(pstm, (char *)this + 20, 8u);
  }
  return result;
}
