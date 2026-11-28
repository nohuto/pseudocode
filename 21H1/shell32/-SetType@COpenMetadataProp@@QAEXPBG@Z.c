/*
 * XREFs of ?SetType@COpenMetadataProp@@QAEXPBG@Z @ 0x69C4ECEF
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?VarTypeFromStringCch@@YGJPBGHPAG@Z @ 0x69C4EDC1 (-VarTypeFromStringCch@@YGJPBGHPAG@Z.c)
 */

void __thiscall COpenMetadataProp::SetType(COpenMetadataProp *this, const unsigned __int16 *lpString)
{
  int v3; // eax
  const unsigned __int16 *v4; // [esp-4h] [ebp-8h]
  int v5; // [esp+0h] [ebp-4h]
  unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  if ( lpString )
  {
    v4 = (const unsigned __int16 *)((char *)this + 4);
    lstrlenW(lpString);
    v3 = VarTypeFromStringCch(v4, v5, savedregs);
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v3 < 0 )
    *((_WORD *)this + 2) = 31;
}
