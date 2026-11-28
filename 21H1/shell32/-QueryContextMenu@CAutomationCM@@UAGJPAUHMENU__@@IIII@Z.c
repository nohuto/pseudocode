/*
 * XREFs of ?QueryContextMenu@CAutomationCM@@UAGJPAUHMENU__@@IIII@Z @ 0x69B878A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge CAutomationCM::QueryContextMenu@<eax>(
        const WCHAR *a1@<ebx>,
        CAutomationCM *this,
        HMENU hMenu,
        UINT uPosition,
        unsigned int uIDNewItem,
        unsigned int uIDNewItem_4,
        unsigned int a7)
{
  UINT_PTR v8; // rdi
  UINT_PTR v9; // [esp-10h] [ebp-14h]
  const WCHAR *v10; // [esp-8h] [ebp-Ch]

  if ( !*((_DWORD *)this + 9) )
    return -2147467259;
  if ( uIDNewItem + 1 > uIDNewItem_4 )
    return -2147467259;
  HIDWORD(v9) = (char *)this + 64;
  LODWORD(v9) = uIDNewItem;
  if ( InsertMenuW(hMenu, uPosition, 0x400u, v9, a1) )
  {
    if ( *((_WORD *)this + 292) )
    {
      LODWORD(v8) = uIDNewItem + 1;
      HIDWORD(v8) = (char *)this + 584;
      InsertMenuW(hMenu, uPosition + 1, 0x400u, v8, v10);
    }
  }
  return 2;
}
