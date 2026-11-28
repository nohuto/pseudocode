/*
 * XREFs of ?DelString@CFTAssocInfo@@UAGJK@Z @ 0x69C5E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UAEHPBG0@Z @ 0x69C114F0 (-RSDeleteValue@CRegSupport@@UAEHPBG0@Z.c)
 */

int __stdcall CFTAssocInfo::DelString(CFTAssocInfo *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 268) == 1 && a2 == 4 )
    return CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 4), 0, 0) ? 0 : -2147467259;
  else
    return -2147024809;
}
