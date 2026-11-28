/*
 * XREFs of ?Save@CDateGroupingDescription@@UAGJPAUIStream@@H@Z @ 0x69A83B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDateGroupingDescription::Save(CDateGroupingDescription *this, IStream *pstm, int a3)
{
  int result; // eax

  result = IStream_Write(pstm, (char *)this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_Write(pstm, (char *)this + 12, 8u);
    if ( result >= 0 )
      return IStream_Write(pstm, (char *)this + 20, 8u);
  }
  return result;
}
