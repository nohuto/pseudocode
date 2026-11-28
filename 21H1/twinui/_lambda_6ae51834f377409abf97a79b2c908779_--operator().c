/*
 * XREFs of _lambda_6ae51834f377409abf97a79b2c908779_::operator() @ 0x102AB202
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_6ae51834f377409abf97a79b2c908779___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA064 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA064.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA018 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63.c)
 */

int __thiscall lambda_6ae51834f377409abf97a79b2c908779_::operator()(_DWORD *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  int v4; // [esp-4h] [ebp-18h]
  _DWORD *v5[4]; // [esp+0h] [ebp-14h] BYREF
  _DWORD *v6; // [esp+10h] [ebp-4h] BYREF

  v1 = (_DWORD *)*this;
  v4 = this[4];
  v5[0] = &v6;
  v5[1] = *((_DWORD **)this + 1);
  v5[2] = *((_DWORD **)this + 2);
  v2 = (_DWORD *)this[3];
  v6 = v1;
  v5[3] = v2;
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___(
           v1 + 9,
           v5,
           v4);
}
