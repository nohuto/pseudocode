/*
 * XREFs of _CPinnedPeopleList_CreateInstance@12 @ 0x69B387C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList@@@Z @ 0x69B36B16 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList.c)
 */

int __stdcall CPinnedPeopleList_CreateInstance(uintptr_t StackCookie, _DWORD *a2)
{
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch]
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  if ( (_DWORD)StackCookie )
  {
    v4 = -2147221232;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)0x80040110,
      v6,
      v7,
      v8);
  }
  else
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>((CPinnedPeopleList **)&v9);
    if ( v4 >= 0
      && (v4 = (**(int (__thiscall ***)(_DWORD, void *, _DWORD, _DWORD *))v9)(
                 **(_DWORD **)v9,
                 v9,
                 HIDWORD(StackCookie),
                 a2),
          v4 >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (void *)v4,
        v6,
        v7,
        v8);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  }
  return v4;
}
