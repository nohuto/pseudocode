/*
 * XREFs of ?GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z @ 0x69C4CDBC
 * Callers:
 *     ?GetOwner@CPublishedUsersFilesDescription@@UAGJPAPAG0000@Z @ 0x69C4CF90 (-GetOwner@CPublishedUsersFilesDescription@@UAGJPAPAG0000@Z.c)
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureMachineName@CPublishBase@@IAEJXZ @ 0x69C4F57B (-_EnsureMachineName@CPublishBase@@IAEJXZ.c)
 */

HRESULT __thiscall CPublishBaseWithOwner::GetOwner(
        CPublishBaseWithOwner *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  char *v7; // ebx
  HRESULT String; // esi
  _WORD *v9; // ecx
  _WORD *v10; // edx
  int v12; // eax
  char *StackCookie; // [esp+Ch] [ebp-2Ch] BYREF
  unsigned __int16 **StackCookie_4; // [esp+10h] [ebp-28h]
  unsigned __int16 **v16; // [esp+14h] [ebp-24h]
  unsigned __int16 **v17; // [esp+18h] [ebp-20h]
  unsigned __int16 **v18; // [esp+1Ch] [ebp-1Ch]
  unsigned __int16 **v19; // [esp+20h] [ebp-18h]
  LPVOID pv; // [esp+24h] [ebp-14h] BYREF
  PWSTR ppszOut; // [esp+28h] [ebp-10h] BYREF
  PWSTR v22; // [esp+2Ch] [ebp-Ch] BYREF
  PWSTR v23; // [esp+30h] [ebp-8h] BYREF

  StackCookie_4 = a3;
  v16 = a4;
  v17 = a5;
  v18 = a6;
  ppszOut = 0;
  v7 = 0;
  v19 = a2;
  String = 0;
  v22 = 0;
  v23 = 0;
  pv = 0;
  StackCookie = 0;
  if ( a2 )
  {
    String = INamedPropertyStore_GetString(*((int **)this + 3), (unsigned int)L"un", &ppszOut);
    if ( String < 0 )
      goto LABEL_19;
  }
  if ( StackCookie_4 )
    String = INamedPropertyStore_GetString(*((int **)this + 3), (unsigned int)L"a", &v22);
  if ( String < 0 )
    goto LABEL_19;
  if ( v16 )
    String = INamedPropertyStore_GetString(*((int **)this + 3), (unsigned int)L"s", &v23);
  if ( String < 0 )
    goto LABEL_19;
  if ( v17 )
  {
    String = INamedPropertyStore_GetString(*((int **)this + 3), (unsigned int)L"cs", (PWSTR *)&pv);
    if ( String < 0 )
      goto LABEL_19;
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0;
    }
  }
  if ( !v18 )
    goto LABEL_18;
  String = CPublishBase::_EnsureMachineName(this);
  if ( String >= 0 )
  {
    v9 = (_WORD *)*((_DWORD *)this + 4);
    v10 = v9 + 1;
    while ( *v9++ )
      ;
    v12 = _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 4), v9 - v10, v9 - v10, &StackCookie);
    v7 = StackCookie;
    String = v12;
LABEL_18:
    if ( String >= 0 )
      goto LABEL_20;
  }
LABEL_19:
  CoTaskMemFree(ppszOut);
  ppszOut = 0;
  CoTaskMemFree(v22);
  v22 = 0;
  CoTaskMemFree(v23);
  v23 = 0;
  CoTaskMemFree(pv);
  pv = 0;
  CoTaskMemFree(v7);
  v7 = 0;
LABEL_20:
  if ( v19 )
    *v19 = ppszOut;
  if ( StackCookie_4 )
    *StackCookie_4 = v22;
  if ( v16 )
    *v16 = v23;
  if ( v17 )
    *v17 = (unsigned __int16 *)pv;
  if ( v18 )
    *v18 = (unsigned __int16 *)v7;
  return String;
}
