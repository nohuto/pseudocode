/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803DDBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1803DDE34 (-_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x1803DDF94 (-_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x1803DDFE4 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803DE08C (-_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803DE16C (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803DE2A8 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803DE2CC (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803DE374 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  TouchpadGestureHandler *v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  unsigned int GestureType; // ebp
  __int64 v10; // rbx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)a3 != 1 )
    return 0LL;
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(this) )
    goto LABEL_6;
  if ( !*((_DWORD *)this + 10) )
  {
    if ( TouchpadGestureHandler::_ShouldStartGesture(
           this,
           (int)*((float *)a3 + 10),
           (int)*((float *)a3 + 11),
           *(_DWORD *)a2) )
    {
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
      return 0LL;
    }
LABEL_6:
    if ( !*((_DWORD *)this + 10) )
      return 0LL;
  }
  if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      a2,
      (int)*((float *)a3 + 5),
      (int)*((float *)a3 + 6),
      (int)*((float *)this + 6),
      (int)*((float *)this + 7));
  }
  else if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
  }
  else if ( TouchpadGestureHandler::_AreAllPointersInContact(v6, *((_DWORD *)a2 + 1)) )
  {
    if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
    v14 = 0LL;
    v7 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           *((unsigned int *)this + 10),
           *((unsigned int *)this + 11),
           &v14);
    if ( v8 >= 0 )
    {
      if ( v14 )
      {
        GestureType = TouchpadGestureHandler::_GetGestureType(retaddr, *(unsigned int *)a2);
        v15 = 0LL;
        v10 = *((_QWORD *)this + 7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(
                v10,
                GestureType,
                *((unsigned int *)this + 11),
                &v15);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5A,
            (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
            (const char *)(unsigned int)v11);
        if ( GestureType
          && *((_DWORD *)this + 10) == 1
          && GestureType != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14)
          && v15
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15) )
        {
          TouchpadGestureHandler::_CancelGesture(this);
          TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
        }
        else
        {
          TouchpadGestureHandler::_ContinueGesture(
            this,
            a2,
            (int)*((float *)a3 + 5),
            (int)*((float *)a3 + 6),
            (int)*((float *)this + 6),
            (int)*((float *)this + 7));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    *((_QWORD *)this + 2) = GetTickCount64();
  }
  return 0LL;
}
