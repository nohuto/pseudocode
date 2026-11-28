/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AAEJIPAH@Z @ 0x103B9C81
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D74 (-_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E19 (-_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E92 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge TouchpadGestureInputProvider::_GetContactCountForPointerId@<eax>(
        void *a1@<esi>,
        UINT32 pointerId,
        int *a3)
{
  int LastError; // edi
  POINTER_INFO *v6; // eax
  POINTER_INFO *v7; // esi
  UINT32 v8; // ecx
  int v9; // eax
  POINTER_FLAGS *p_pointerFlags; // edx
  void *v12; // [esp-Ch] [ebp-1Ch]
  const char *v13; // [esp-8h] [ebp-18h]
  const char *v14; // [esp-4h] [ebp-14h]
  POINTER_INFO *v15; // [esp+8h] [ebp-8h]
  UINT32 pointerCount; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  LastError = 0;
  *a3 = 0;
  if ( !GetPointerFrameInfo(pointerId, &pointerCount, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v12,
             (unsigned int)v13,
             v14);
  v6 = (POINTER_INFO *)operator new[](88 * pointerCount);
  v7 = v6;
  v15 = v6;
  if ( v6 && GetPointerFrameInfo(pointerId, &pointerCount, v6) )
  {
    v8 = pointerCount;
    v9 = 0;
    if ( pointerCount )
    {
      p_pointerFlags = &v7->pointerFlags;
      do
      {
        if ( (*(_BYTE *)p_pointerFlags & 4) != 0 )
          ++v9;
        p_pointerFlags += 22;
        --v8;
      }
      while ( v8 );
    }
    *a3 = v9;
  }
  else
  {
    v7 = v15;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  a1,
                  (unsigned int)v12,
                  v13);
  }
  operator delete[](v7);
  return LastError;
}
