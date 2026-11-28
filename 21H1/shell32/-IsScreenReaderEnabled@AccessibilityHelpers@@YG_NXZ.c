/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YG_NXZ @ 0x69A4192C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Close@?$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x69A3CC5C (-Close@-$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

char AccessibilityHelpers::IsScreenReaderEnabled()
{
  char v0; // bl
  HANDLE v1; // eax
  HANDLE v2; // ecx
  HANDLE v3; // esi
  void *v5; // [esp+0h] [ebp-20h]
  unsigned int v6; // [esp+4h] [ebp-1Ch]
  const char *v7; // [esp+8h] [ebp-18h]
  BOOL pvParam; // [esp+10h] [ebp-10h] BYREF
  unsigned __int8 (__thiscall **v9)(void *); // [esp+14h] [ebp-Ch] BYREF
  HANDLE v10; // [esp+18h] [ebp-8h]

  v0 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      (wil::details::in1diag3 *)"Shell\\inc\\AccessibilityHelpers.h",
      v5,
      v6,
      v7);
  if ( pvParam )
    return 1;
  v10 = 0;
  v9 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v1 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v2 = v10;
  v3 = v1;
  if ( v1 != v10 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::Close(&v9);
    v2 = v3;
    v10 = v3;
  }
  v9 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v2 != 0;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::Close(&v9);
  if ( pvParam )
    return 1;
  return v0;
}
