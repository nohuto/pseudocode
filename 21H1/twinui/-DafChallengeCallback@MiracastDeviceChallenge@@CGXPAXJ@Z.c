/*
 * XREFs of ?DafChallengeCallback@MiracastDeviceChallenge@@CGXPAXJ@Z @ 0x103762F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z @ 0x1037633E (-OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z.c)
 */

void __stdcall MiracastDeviceChallenge::DafChallengeCallback(MiracastDeviceChallenge *a1, int a2)
{
  MiracastDeviceChallenge::OnDafChallengeComplete(a1, a2);
}
