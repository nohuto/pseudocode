/*
 * XREFs of ?_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z @ 0x698A5412
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492 (-_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLegacyCplCommand@COpenControlPanel@@AAE_NPBGPAGI@Z @ 0x69AF18AF (-_GetLegacyCplCommand@COpenControlPanel@@AAE_NPBGPAGI@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AAE_NPBGPAGIPA_N@Z @ 0x69AF1907 (-_MapLegacyName@COpenControlPanel@@AAE_NPBGPAGIPA_N@Z.c)
 */

int __thiscall COpenControlPanel::_GetPathWithLegacyCheck(
        COpenControlPanel *this,
        unsigned __int16 *lpString1,
        unsigned __int16 *a3,
        unsigned int a4,
        bool a5,
        bool *a6,
        bool *a7)
{
  unsigned __int16 *v7; // esi
  COpenControlPanel *v8; // ecx
  int Path; // edi
  unsigned int v11; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-220h]
  unsigned __int16 v14[260]; // [esp+18h] [ebp-20Ch] BYREF

  v7 = lpString1;
  *a3 = 0;
  *a7 = 0;
  *a6 = 0;
  if ( lpString1 && COpenControlPanel::_MapLegacyName(0, lpString1, v14, 0, a6) )
  {
    if ( *a6 )
      return StringCchCopyW(v14, v11, v12);
    v7 = v14;
  }
  Path = COpenControlPanel::_GetPath(this, v7, a3, 0x104u, *((_BYTE *)this + 620));
  if ( a5 && v7 && COpenControlPanel::_GetLegacyCplCommand(v8, v7, a3, (unsigned int)v8) )
  {
    Path = 0;
    *a7 = 1;
    *a6 = 1;
  }
  return Path;
}
