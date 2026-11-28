/*
 * XREFs of ?Execute@CPlayExecute@@UAGJXZ @ 0x69A98640
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMediaTypeFlags@@YGJPAUIPropertyBag@@PAW4WALK_CB_FLAGS@@@Z @ 0x69A9D588 (-_GetMediaTypeFlags@@YGJPAUIPropertyBag@@PAW4WALK_CB_FLAGS@@@Z.c)
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 */

int __stdcall CPlayExecute::Execute(CPlayExecute *this)
{
  int result; // eax
  int v2; // ecx
  int v3; // edi
  int v4; // ecx
  struct IPropertyBag *v5; // [esp+0h] [ebp-FCh]
  enum WALK_CB_FLAGS *v6; // [esp+4h] [ebp-F8h]
  int v7; // [esp+4h] [ebp-F8h]
  WCHAR value[80]; // [esp+8h] [ebp-F4h] BYREF
  CHAR pszDst[80]; // [esp+A8h] [ebp-54h] BYREF

  result = _GetMediaTypeFlags(v5, v6);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*((IPropertyBag **)this + 17), L"VerbToInvoke", value, 80) < 0 )
    {
      return _OnPlay(*((_DWORD *)this - 1), *((_DWORD *)this + 15), v2, v7, 0, v2, 0, 196611);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      v3 = 0;
      if ( StrCmpICW(*((LPCWSTR *)this + 18), L"Windows.playmusic") )
      {
        if ( !StrCmpICW(*((LPCWSTR *)this + 18), L"Windows.slideshow") )
          v3 = 15360;
      }
      else
      {
        v3 = 15393;
      }
      return _OnPlay(*((_DWORD *)this - 1), *((_DWORD *)this + 15), v4, v7, pszDst, v4, v3, 196611);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
