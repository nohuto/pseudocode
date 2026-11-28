/*
 * XREFs of ?_GetSQMFolderClass@CDefView@@AAEKU_GUID@@@Z @ 0x69A4D06A
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC (-_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetSQMFolderClass(CDefView *this, struct _GUID a2)
{
  int v2; // edi
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-18h]

  v2 = 0;
  v3 = 0;
  while ( !IsEqualGUID(v5, v6) )
  {
    if ( (unsigned int)++v3 >= 4 )
      return v2;
  }
  return dword_69D42764[2 * v3];
}
