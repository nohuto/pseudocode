/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x1802CA760
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800D8154 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D8220 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801F1F0C (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rbx
  unsigned int v4; // edi

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 )
    v3 = CCDBurn::CCDBurn(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
