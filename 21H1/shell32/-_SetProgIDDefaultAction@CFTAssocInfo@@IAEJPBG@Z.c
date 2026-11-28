/*
 * XREFs of ?_SetProgIDDefaultAction@CFTAssocInfo@@IAEJPBG@Z @ 0x69C6055A
 * Callers:
 *     ?SetString@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F760 (-SetString@CFTAssocInfo@@UAGJKPBG@Z.c)
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __thiscall CFTAssocInfo::_SetProgIDDefaultAction(CFTAssocInfo *this, const unsigned __int16 *lpString)
{
  return CRegSupport::RSSetTextValue((CFTAssocInfo *)((char *)this + 4), L"shell", 0, lpString, 0xFFFFFFFF) != 0
       ? 0
       : -2147467259;
}
