/*
 * XREFs of ?MotionDetected@CRearrangeBehavior@@UAGXNN@Z @ 0x102AF990
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

void __userpurge CRearrangeBehavior::MotionDetected(
        struct DirectUI::Element *a1@<esi>,
        CRearrangeBehavior *this,
        double a3,
        double a4)
{
  DirectUI::Element *v4; // ecx
  struct tagRECT *v5; // [esp+0h] [ebp-20h]
  _DWORD v6[6]; // [esp+4h] [ebp-1Ch] BYREF

  if ( *((_BYTE *)this + 21) )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 4);
    memset(&v6[2], 0, 16);
    DirectUI::Element::GetTopLevel(v4);
    DUI_GetElementScreenBounds(a1, v5);
    v6[0] = (int)a3;
    v6[1] = (int)a4;
    (*(void (__thiscall **)(char *, _DWORD *, int))(*((_DWORD *)this - 3) + 84))((char *)this - 12, v6, 1);
  }
}
