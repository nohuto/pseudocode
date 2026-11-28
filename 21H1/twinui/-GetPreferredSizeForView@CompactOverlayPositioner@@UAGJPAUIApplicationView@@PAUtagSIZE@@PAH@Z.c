/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUtagSIZE@@PAH@Z @ 0x101EBD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CompactOverlayPositioner::GetPreferredSizeForView(int ***this, int **a2, struct tagSIZE *a3, int *a4)
{
  CompactOverlayPositioner *v4; // eax
  int *v5; // esi
  void *v6; // edi
  LONG v7; // eax
  LONG v8; // eax
  int v9; // edx
  int v11; // [esp-8h] [ebp-30h]
  int v12; // [esp-8h] [ebp-30h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-24h]
  int v15; // [esp+8h] [ebp-20h]
  int v16; // [esp+10h] [ebp-18h] BYREF
  int nNumerator; // [esp+14h] [ebp-14h] BYREF
  int v18[3]; // [esp+18h] [ebp-10h] BYREF
  int v19; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v4 = (CompactOverlayPositioner *)this;
  *a4 = 0;
  a3->cx = 0;
  a3->cy = 0;
  v5 = *this[9];
  if ( !*a4 )
  {
    while ( 1 )
    {
      if ( v5 == *((int **)v4 + 9) )
        return 0;
      if ( SHIsSameObject((int **)v5[2], a2) )
      {
        v18[0] = 0;
        v19 = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v18);
        v6 = (void *)((int (__thiscall *)(int, int **, int *))(*a2)[10])((*a2)[10], a2, v18);
        if ( (int)v6 < 0 )
        {
          v9 = 970;
          goto LABEL_11;
        }
        v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)v18[0] + 56))(
                       *(_DWORD *)(*(_DWORD *)v18[0] + 56),
                       v18[0],
                       &nNumerator,
                       &v16);
        if ( (int)v6 < 0 )
        {
          v9 = 974;
LABEL_11:
          wil::details::in1diag3::Return_Hr(
            v9,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v6,
            v13,
            v14,
            v15);
          v19 = -1;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v18);
          return v6;
        }
        v11 = nNumerator;
        *a4 = 1;
        v7 = MulDiv(v5[3], v11, 96);
        v12 = v16;
        a3->cx = v7;
        v8 = MulDiv(v5[4], v12, 96);
        v19 = -1;
        a3->cy = v8;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v18);
      }
      v5 = (int *)*v5;
      if ( *a4 )
        return 0;
      v4 = (CompactOverlayPositioner *)this;
    }
  }
  return 0;
}
