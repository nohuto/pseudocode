/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1024A42E
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x102495E0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@HPAX@Z @ 0x10249630 (-ObservedPenInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@HPAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10249680 (-ObservedTouchInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1039DCD1 (-UriUnescapeString@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 */

int __thiscall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        POINT pt)
{
  HWND v3; // eax
  HWND Ancestor; // esi
  void *v5; // eax
  HSTRING v7; // [esp+0h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-28h]
  HSTRING *v9; // [esp+4h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  float v12; // [esp+Ch] [ebp-1Ch] BYREF
  float v13; // [esp+10h] [ebp-18h]
  tagRECT rc; // [esp+14h] [ebp-14h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  if ( *((_DWORD *)this + 54) <= 1u )
  {
    v13 = *((float *)this + 63);
    v12 = *((float *)this + 62);
    if ( SetRect(&rc, (int)v12, (int)v13, (int)(*((float *)this + 64) + v12), (int)(*((float *)this + 65) + v13)) )
    {
      if ( PtInRect(&rc, pt) )
      {
        v3 = WindowFromPoint(pt);
        Ancestor = GetAncestor(v3, 2u);
        if ( Ancestor == GetAncestor(*((HWND *)this + 71), 2u) )
        {
          v12 = 0.0;
          if ( (unsigned __int8)Microsoft::WRL::Wrappers::operator!=((char *)this + 236, &v12) )
          {
            v5 = (void *)UriUnescapeString(v7, v9);
            if ( (int)v5 < 0 || (v5 = (void *)ProcessCreativeEvent(1, LODWORD(v13)), (int)v5 < 0) )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                v5,
                v8,
                v10,
                v11);
          }
        }
      }
    }
  }
  return 0;
}
