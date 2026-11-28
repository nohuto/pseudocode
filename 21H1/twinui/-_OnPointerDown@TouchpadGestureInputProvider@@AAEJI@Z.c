/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D74
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z @ 0x1011BC10 (-v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ @ 0x100EB206 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AAEJIPAH@Z @ 0x103B9C81 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AAEJIPAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9F58 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z.c)
 */

void *__thiscall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, UINT32 pointerId)
{
  void *v3; // eax
  void *v4; // edi
  void *ContactCountForPointerId; // eax
  void *v7; // eax
  void *v8; // esi
  void *v9; // [esp-4h] [ebp-10h]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !*((_DWORD *)this + 7) )
  {
    v3 = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        126,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v3,
        v10,
        v11,
        v12);
      return v4;
    }
  }
  ContactCountForPointerId = (void *)TouchpadGestureInputProvider::_GetContactCountForPointerId(this, pointerId, &v12);
  v4 = ContactCountForPointerId;
  if ( (int)ContactCountForPointerId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      130,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      ContactCountForPointerId,
      v10,
      v11,
      v12);
    return v4;
  }
  *((_DWORD *)this + 7) = v12;
  v7 = (void *)TouchpadGestureInputProvider::_ProcessPointerFrame(this, pointerId);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    if ( SkipPointerFrameMessages(pointerId) )
      return 0;
    else
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                       v9,
                       v10,
                       v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      135,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v7,
      v10,
      v11,
      v12);
    return v8;
  }
}
