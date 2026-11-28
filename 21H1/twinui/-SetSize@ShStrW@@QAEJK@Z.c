/*
 * XREFs of ?SetSize@ShStrW@@QAEJK@Z @ 0x103CEE18
 * Callers:
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x103CEE89 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x10307484 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x103CEDEC (-Reset@ShStrW@@QAEXXZ.c)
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
