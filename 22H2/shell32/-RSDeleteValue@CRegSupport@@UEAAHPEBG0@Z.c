/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1804607D0
 * Callers:
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x1804C6FB0 (-DelString@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1804C82B0 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1804C981C (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180460B60 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

_BOOL8 __fastcall CRegSupport::RSDeleteValue(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  BOOL v5; // ebx
  HKEY SubKey; // rax
  HKEY v7; // rsi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    v5 = RegDeleteValueW(SubKey, a3) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
