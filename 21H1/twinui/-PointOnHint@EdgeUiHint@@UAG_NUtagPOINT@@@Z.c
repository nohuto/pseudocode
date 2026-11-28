/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z @ 0x10238CB0
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AAEXI@Z @ 0x10238C5A (-OnHintTimer@EdgeUiHint@@AAEXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetDefaultTitlebarHeightForDpi@@YGHH@Z @ 0x10237AE8 (-GetDefaultTitlebarHeightForDpi@@YGHH@Z.c)
 *     ?GetDefaultTitlebarHeightInLogicalPixels@@YGHXZ @ 0x10237B08 (-GetDefaultTitlebarHeightInLogicalPixels@@YGHXZ.c)
 */

bool __stdcall EdgeUiHint::PointOnHint(HWND *this, POINT Point)
{
  bool v2; // bl
  void *v3; // eax
  void *v4; // ecx
  int DefaultTitlebarHeightForDpi; // eax
  int DefaultTitlebarHeightInLogicalPixels; // eax
  unsigned int v8; // [esp+10h] [ebp-68h]
  const char *v9; // [esp+14h] [ebp-64h]
  int v10; // [esp+18h] [ebp-60h]
  void *ppvOut; // [esp+1Ch] [ebp-5Ch] BYREF
  LONG y; // [esp+20h] [ebp-58h]
  void *v13; // [esp+24h] [ebp-54h] BYREF
  EdgeUiHint *v14; // [esp+28h] [ebp-50h]
  POINT pt; // [esp+2Ch] [ebp-4Ch] BYREF
  int v16; // [esp+34h] [ebp-44h] BYREF
  int v17; // [esp+38h] [ebp-40h]
  int v18; // [esp+3Ch] [ebp-3Ch]
  int v19; // [esp+40h] [ebp-38h]
  RECT v20; // [esp+44h] [ebp-34h] BYREF
  RECT rc; // [esp+54h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+64h] [ebp-14h] BYREF
  void *retaddr; // [esp+7Ch] [ebp+4h]

  v2 = 0;
  v14 = (EdgeUiHint *)this;
  pt.x = Point.x;
  y = Point.y;
  if ( this[4] )
  {
    if ( this[8] == (HWND)1 )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      v3 = (void *)IUnknown_QueryService(
                     (IUnknown *)*(this - 1),
                     &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                     &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                     &ppvOut);
      if ( (int)v3 < 0
        || (v16 = 0,
            v17 = 0,
            v18 = 0,
            v19 = 0,
            memset(&v20, 0, sizeof(v20)),
            v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 44))(
                           *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                           ppvOut,
                           &v16),
            (int)v3 < 0)
        || (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, RECT *))(*(_DWORD *)ppvOut + 36))(
                           *(_DWORD *)(*(_DWORD *)ppvOut + 36),
                           ppvOut,
                           &v20),
            (int)v3 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
          v3,
          v8,
          v9,
          v10);
      }
      else
      {
        rc = v20;
        if ( (*(int (__thiscall **)(_DWORD, void *, void **, LONG *))(*(_DWORD *)ppvOut + 56))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 56),
               ppvOut,
               &v13,
               &pt.y) < 0 )
        {
          DefaultTitlebarHeightInLogicalPixels = GetDefaultTitlebarHeightInLogicalPixels(v4);
          DefaultTitlebarHeightForDpi = *((_DWORD *)v14 + 7) * DefaultTitlebarHeightInLogicalPixels / 100;
        }
        else
        {
          DefaultTitlebarHeightForDpi = GetDefaultTitlebarHeightForDpi(v13);
        }
        rc.bottom = v17 + DefaultTitlebarHeightForDpi;
        v2 = PtInRect(&rc, (POINT)__PAIR64__(y, pt.x));
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
    else if ( GetWindowRect(this[4], &Rect) && InflateRect(&Rect, 30 * (int)this[7] / 100, 30 * (int)this[7] / 100) )
    {
      return PtInRect(&Rect, (POINT)__PAIR64__(y, Point.x));
    }
    else
    {
      return WindowFromPoint((POINT)__PAIR64__(y, Point.x)) == this[4];
    }
  }
  return v2;
}
