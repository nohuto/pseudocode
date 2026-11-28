/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@ABE_NHHH@Z @ 0x69BF5311 (-IsValidDropPosition@CProperTreeHost@@ABE_NHHH@Z.c)
 */

int __stdcall CProperTreeHost::OnDragPosition(
        IUnknown **this,
        IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  void *FirstUnpinnedPosition; // esi
  CProperTreeHost *v7; // ecx
  struct IShellItem *v8; // [esp+0h] [ebp-14h]
  enum COMPARE_ITEMS_RESULT *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  int v11; // [esp+Ch] [ebp-8h] BYREF
  struct IShellItem v12; // [esp+10h] [ebp-4h] BYREF

  FirstUnpinnedPosition = (void *)CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)(this - 57));
  if ( (int)FirstUnpinnedPosition < 0 )
    goto LABEL_2;
  if ( a2 )
  {
    if ( CompareItems(a2, this[22], &v12, v8, v9) < 0 || ((int)v12.lpVtbl & 0xA) == 0 )
      return 1;
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition((CProperTreeHost *)(this - 57), &v11);
    if ( (int)FirstUnpinnedPosition < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        FirstUnpinnedPosition,
        (unsigned int)v8,
        (const char *)v9,
        v10);
      return (int)FirstUnpinnedPosition;
    }
    if ( CProperTreeHost::IsValidDropPosition(v7, v11, a4, a5) )
      return 0;
  }
  return -2147024809;
}
