/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9F58
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D74 (-_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E19 (-_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E92 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall TouchpadGestureInputProvider::_ProcessPointerFrame(TouchpadGestureInputProvider *this, UINT32 pointerId)
{
  int LastError; // edi
  POINTER_INFO *v5; // eax
  POINTER_INFO *v6; // esi
  UINT32 frameId; // eax
  void *v8; // eax
  int v9; // [esp-30h] [ebp-58h]
  UINT32 v10; // [esp-2Ch] [ebp-54h]
  UINT32 v11; // [esp-28h] [ebp-50h]
  unsigned int v12; // [esp-20h] [ebp-48h]
  const char *v13; // [esp-1Ch] [ebp-44h]
  int v14; // [esp-18h] [ebp-40h]
  void *v15; // [esp-10h] [ebp-38h]
  unsigned int v16; // [esp-Ch] [ebp-34h]
  const char *v17; // [esp-8h] [ebp-30h]
  POINTER_INFO *v18; // [esp+10h] [ebp-18h]
  UINT32 pointerCount; // [esp+14h] [ebp-14h] BYREF
  UINT32 entriesCount[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  LastError = 0;
  entriesCount[0] = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(pointerId, entriesCount, &pointerCount, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v15,
             v16,
             v17);
  if ( entriesCount[0] && pointerCount )
  {
    v5 = (POINTER_INFO *)operator new[](88 * entriesCount[0] * pointerCount);
    v6 = v5;
    v18 = v5;
    entriesCount[3] = 0;
    if ( v5 && GetPointerFrameInfoHistory(pointerId, entriesCount, &pointerCount, v5) )
    {
      frameId = v6->frameId;
      if ( frameId <= *((_DWORD *)this + 8) )
        goto LABEL_12;
      v11 = pointerCount;
      *((_DWORD *)this + 8) = frameId;
      v10 = entriesCount[0];
      v9 = *((_DWORD *)this + 6);
      *((_DWORD *)this + 9) = pointerId;
      v8 = (void *)ProcessPointerFramesInteractionContext(v9, v10, v11, v6);
      LastError = (int)v8;
      if ( (int)v8 >= 0 )
        goto LABEL_12;
      wil::details::in1diag3::Return_Hr(
        222,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v8,
        v12,
        v13,
        v14);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                    v15,
                    v16,
                    v17);
    }
    v6 = v18;
LABEL_12:
    operator delete[](v6);
    return LastError;
  }
  return 0;
}
