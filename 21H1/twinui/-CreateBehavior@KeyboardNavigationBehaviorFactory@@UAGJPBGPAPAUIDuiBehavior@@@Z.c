/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UAGJPBGPAPAUIDuiBehavior@@@Z @ 0x1036EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1036D80D (--$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VGroupNavigationBehav.c)
 *     ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x1036D8CD (--$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VOneShotStopBehavior@@@12.c)
 *     ??$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x1036D92D (--$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 */

int __stdcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        LPCWCH lpString1,
        struct IDuiBehavior **a3)
{
  int v3; // edi
  LPCWCH v4; // esi
  LPCWCH v6; // [esp+Ch] [ebp-50h] BYREF
  WCHAR v7[16]; // [esp+10h] [ebp-4Ch] BYREF
  WCHAR String2[12]; // [esp+30h] [ebp-2Ch] BYREF
  wchar_t v9[8]; // [esp+48h] [ebp-14h] BYREF

  *a3 = 0;
  qmemcpy(String2, L"OneShotStop", sizeof(String2));
  v6 = lpString1;
  qmemcpy(v7, L"GroupNavigation", sizeof(v7));
  wcscpy(v9, L"TabJump");
  v3 = -2147023728;
  if ( CompareStringOrdinal(lpString1, 12, String2, 12, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<OneShotStopBehavior,>(&v6);
  }
  else if ( CompareStringOrdinal(v6, 16, v7, 16, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(&v6);
  }
  else
  {
    if ( CompareStringOrdinal(v6, 8, (LPCWCH)v9, 8, 0) != 2 )
      return v3;
    Microsoft::WRL::Details::Make<TabJumpBehavior,>(&v6);
  }
  v4 = v6;
  if ( v6 )
    v3 = (**(int (__thiscall ***)(_DWORD, LPCWCH, GUID *, struct IDuiBehavior **))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
           a3);
  else
    v3 = -2147024882;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, LPCWCH))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
