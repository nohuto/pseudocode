/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18043C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18007A5A8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18009EB40 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18043B504 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x18043BE54 (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDragPosition(
        struct IUnknown **this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  CProperTreeHost *v5; // rsi
  int FirstUnpinnedPosition; // ebx
  __int64 v10; // rdx
  CProperTreeHost *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = (CProperTreeHost *)(this - 45);
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)(this - 45));
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 1965LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)FirstUnpinnedPosition);
    return (unsigned int)FirstUnpinnedPosition;
  }
  if ( a2 )
  {
    if ( (int)CompareItems(this[20], a2, (enum COMPARE_ITEMS_RESULT *)&v14) < 0 || (v14 & 0xA) == 0 )
      return 1LL;
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v5, &v14);
    if ( FirstUnpinnedPosition < 0 )
    {
      v10 = 1975LL;
      goto LABEL_3;
    }
    if ( CProperTreeHost::IsValidDropPosition(v12, v14, a4, a5) )
      return 0LL;
  }
  return 2147942487LL;
}
