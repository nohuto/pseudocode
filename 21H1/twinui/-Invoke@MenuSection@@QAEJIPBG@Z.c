/*
 * XREFs of ?Invoke@MenuSection@@QAEJIPBG@Z @ 0x1029AE3D
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_821b0273e47f8f40aa7fdae26fa18771___ @ 0x10140605 (Windows--Internal--ComTaskPool--QueueTask__lambda_821b0273e47f8f40aa7fdae26fa18771___.c)
 */

void *__thiscall MenuSection::Invoke(MenuSection *this, unsigned int a2, const unsigned __int16 *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v6; // [esp-8h] [ebp-18h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch] BYREF
  int v9; // [esp+8h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+Ch] [ebp-4h]
  int retaddr; // [esp+14h] [ebp+4h]

  v9 = a2;
  v10 = a3;
  v6 = *((_DWORD *)this + 8);
  v8 = (const char *)this;
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_821b0273e47f8f40aa7fdae26fa18771___(v6, &v8);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    80,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v3,
    v7,
    v8,
    v9);
  return v4;
}
