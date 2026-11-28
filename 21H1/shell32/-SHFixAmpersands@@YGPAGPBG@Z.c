/*
 * XREFs of ?SHFixAmpersands@@YGPAGPBG@Z @ 0x69CB7F9B
 * Callers:
 *     ?_InsertTravelLogItem@CTravelLog@@IAEJPAUHMENU__@@PAUIShellTravelLogUI@@HHPBGK@Z @ 0x69B869C0 (-_InsertTravelLogItem@CTravelLog@@IAEJPAUHMENU__@@PAUIShellTravelLogUI@@HHPBGK@Z.c)
 *     ?EscapeAcceleratorsInName@@YGXPAGIPBG@Z @ 0x69BA41DB (-EscapeAcceleratorsInName@@YGXPAGIPBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall SHFixAmpersands(const WCHAR *this)
{
  const unsigned __int16 *v1; // esi
  int v2; // edi
  PWSTR i; // eax
  int v4; // ebx
  _WORD *v5; // edi
  unsigned __int16 *v6; // ecx
  int v7; // edx
  int v8; // edi
  unsigned __int16 v9; // bx
  SIZE_T v11; // [esp-4h] [ebp-18h]
  _WORD *v12; // [esp+Ch] [ebp-8h]

  v1 = this;
  v2 = 0;
  for ( i = StrChrW(this, 0x26u); i; i = StrChrW(i + 1, 0x26u) )
    ++v2;
  v4 = wcslen(v1) + v2;
  LODWORD(v11) = 2 * v4 + 2;
  v5 = LocalAlloc(0x40u, v11);
  v12 = v5;
  if ( v5 )
  {
    v6 = v5;
    v7 = 0;
    if ( *v1 )
    {
      v8 = v4 - 1;
      do
      {
        if ( v7 > v8 )
          break;
        v9 = *v1;
        if ( *v1 == 38 )
        {
          *v6++ = 38;
          v9 = *v1;
          ++v7;
        }
        ++v1;
        *v6++ = v9;
        ++v7;
      }
      while ( *v1 );
      return v12;
    }
  }
  return v5;
}
