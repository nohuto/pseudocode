/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cba3c12f3df230b03701cb2795a4fd7c___::Run @ 0x103FB6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 */

BOOL __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cba3c12f3df230b03701cb2795a4fd7c___::Run(int a1)
{
  HBITMAP v2; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  CScreenShooter::_SaveToFile(v2, savedregs);
  return DeleteObject(*(HGDIOBJ *)(a1 + 12));
}
