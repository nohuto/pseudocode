/*
 * XREFs of ?_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E92
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z @ 0x1011BC10 (-v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AAEJIPAH@Z @ 0x103B9C81 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AAEJIPAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9F58 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z.c)
 */

void *__userpurge TouchpadGestureInputProvider::_OnPointerUpdate@<eax>(
        TouchpadGestureInputProvider *this@<ecx>,
        void *a2@<esi>,
        UINT32 pointerId)
{
  void *ContactCountForPointerId; // esi
  int v5; // edx
  void *v7; // [esp-4h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  ContactCountForPointerId = (void *)TouchpadGestureInputProvider::_GetContactCountForPointerId(a2, pointerId, &v10);
  if ( (int)ContactCountForPointerId < 0 )
  {
    v5 = 145;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      ContactCountForPointerId,
      v8,
      v9,
      v10);
    return ContactCountForPointerId;
  }
  *((_DWORD *)this + 7) = v10;
  ContactCountForPointerId = (void *)TouchpadGestureInputProvider::_ProcessPointerFrame(this, pointerId);
  if ( (int)ContactCountForPointerId < 0 )
  {
    v5 = 150;
    goto LABEL_3;
  }
  if ( SkipPointerFrameMessages(pointerId) )
    return 0;
  else
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                     v7,
                     v8,
                     v9);
}
