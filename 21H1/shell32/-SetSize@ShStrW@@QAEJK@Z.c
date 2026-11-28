/*
 * XREFs of ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11
 * Callers:
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 *     ?Printf@ShStrW@@QAAJPBGZZ @ 0x69CB2EA3 (-Printf@ShStrW@@QAAJPBGZZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x69CB3054 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 *     ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1 (-_SetStr@ShStrW@@AAEJPBGK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 */

int __thiscall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  char *v5; // esi
  ShStrW *v6; // eax
  unsigned __int16 *v8; // [esp-4h] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  char *v11; // [esp+Ch] [ebp-8h] BYREF
  ShStrW *v12; // [esp+10h] [ebp-4h]

  v3 = 0;
  v12 = this;
  v4 = *((_DWORD *)this + 34);
  if ( a2 > v4 )
  {
    do
      v4 *= 4;
    while ( a2 > v4 );
    if ( v4 != *((_DWORD *)this + 34) )
    {
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)this, 64, v4, &v11);
      if ( v3 >= 0 )
      {
        v8 = (unsigned __int16 *)*((_DWORD *)this + 33);
        v5 = v11;
        v3 = StringCchCopyW(v4, v11, v8, v9, v10);
        ShStrW::Reset((HLOCAL *)v12);
        v6 = v12;
        *((_DWORD *)v12 + 34) = v4;
        *((_DWORD *)v6 + 33) = v5;
      }
    }
  }
  return v3;
}
