/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69AD6D90
 * Callers:
 *     <none>
 * Callees:
 *     _ICI2ICIX@12 @ 0x69904A70 (_ICI2ICIX@12.c)
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AAEXI@Z @ 0x69AD7019 (-_InvokeStatic@CFindExtensionsMenu@@AAEXI@Z.c)
 */

int __stdcall CFindExtensionsMenu::InvokeCommand(HDSA *this, struct _CMINVOKECOMMANDINFO *Src)
{
  LPCSTR lpVerb; // eax
  int v3; // esi
  size_t v5; // [esp-4h] [ebp-5Ch]
  HLOCAL hMem; // [esp+Ch] [ebp-4Ch] BYREF
  LPCCH v7[17]; // [esp+10h] [ebp-48h] BYREF

  lpVerb = Src->lpVerb;
  if ( lpVerb >= (LPCSTR)this[3] )
  {
    CFindExtensionsMenu::_InvokeStatic((CFindExtensionsMenu *)this, lpVerb - (LPCSTR)this[3]);
    return 0;
  }
  else
  {
    LODWORD(v5) = 64;
    memset(v7, 0, v5);
    v7[0] = (LPCCH)64;
    v3 = ICI2ICIX((int *)Src, v7, (int *)&hMem);
    if ( v3 >= 0 )
    {
      v3 = HDXA_LetHandlerProcessCommandEx(this[2], (int *)v7, 0, 0);
      LocalFree(hMem);
    }
  }
  return v3;
}
