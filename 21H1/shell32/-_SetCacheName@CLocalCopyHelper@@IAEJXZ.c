/*
 * XREFs of ?_SetCacheName@CLocalCopyHelper@@IAEJXZ @ 0x69B34A84
 * Callers:
 *     ?_InitCacheEntry@CLocalCopyHelper@@IAEJXZ @ 0x69B34A23 (-_InitCacheEntry@CLocalCopyHelper@@IAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CLocalCopyHelper::_SetCacheName(CLocalCopyHelper *this)
{
  _WORD *v2; // edx
  _WORD *v3; // ecx
  int v5; // ebx
  signed int v6; // edi
  BOOL IsW; // eax
  const WCHAR *v8; // ecx
  LPWSTR ExtensionW; // eax
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  v2 = (_WORD *)*((_DWORD *)this + 5);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  v5 = v2 - v3 + 6;
  v6 = _AllocStringWorker<CTLocalAllocPolicy>(L"temp:", v5, 1, (_DWORD *)this + 6);
  if ( v6 >= 0 )
  {
    StringCchCatW(v5, *((_WORD **)this + 6), *((unsigned __int16 **)this + 5), v11, v12);
    IsW = UrlIsW(*((PCWSTR *)this + 5), URLIS_URL);
    v8 = (const WCHAR *)*((_DWORD *)this + 5);
    if ( IsW )
      v8 = StrRChrW(v8, 0, 0x2Fu);
    if ( v8 )
    {
      ExtensionW = PathFindExtensionW(v8);
      *((_DWORD *)this + 7) = ExtensionW;
      if ( *ExtensionW )
        *((_DWORD *)this + 7) = ExtensionW + 1;
    }
  }
  return v6;
}
