/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@ABE_NI@Z @ 0x103B9757
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

bool __thiscall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 pointerId)
{
  UINT32 v2; // edi
  bool v3; // bl
  signed int LastError; // eax
  bool v5; // sf
  POINTER_INFO *v6; // esi
  int v7; // eax
  signed int v8; // eax
  void *v9; // ecx
  bool v10; // sf
  int v11; // edx
  POINTER_FLAGS pointerFlags; // ebx
  unsigned int v14; // [esp-10h] [ebp-34h]
  const char *v15; // [esp-Ch] [ebp-30h]
  int v16; // [esp-8h] [ebp-2Ch]
  UINT32 entriesCount; // [esp+10h] [ebp-14h] BYREF
  UINT32 pointerCount[3]; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v2 = 0;
  entriesCount = 0;
  v3 = 1;
  pointerCount[0] = 0;
  if ( GetPointerFrameInfoHistory(pointerId, &entriesCount, pointerCount, 0) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v5 = LastError < 0;
    }
    if ( !v5 )
      LastError = -2147467259;
  }
  if ( LastError >= 0 )
  {
    v6 = (POINTER_INFO *)operator new[](88 * entriesCount * pointerCount[0]);
    v7 = v6 != 0 ? 0x7FF8FFF2 : 0;
    v5 = v7 - 2147024882 < 0;
    v8 = v7 - 2147024882;
    v9 = retaddr;
    if ( v5 )
      goto LABEL_17;
    if ( GetPointerFrameInfoHistory(pointerId, &entriesCount, pointerCount, v6) )
    {
      v8 = 0;
    }
    else
    {
      v8 = GetLastError();
      v10 = v8 < 0;
      if ( v8 > 0 )
      {
        v8 = (unsigned __int16)v8 | 0x80070000;
        v10 = v8 < 0;
      }
      if ( !v10 )
        v8 = -2147467259;
    }
    v9 = retaddr;
    if ( v8 < 0 )
    {
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        v9,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (void *)v8,
        v14,
        v15,
        v16);
    }
    else if ( entriesCount * pointerCount[0] )
    {
      v11 = 0;
      do
      {
        if ( !v3 )
          break;
        ++v2;
        pointerFlags = v6[v11++].pointerFlags;
        v3 = (pointerFlags & 4) != 0;
      }
      while ( v2 < entriesCount * pointerCount[0] );
    }
    v19 = 1;
    operator delete[](v6);
    v19 = -1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (void *)LastError,
      v14,
      v15,
      v16);
  }
  return v3;
}
