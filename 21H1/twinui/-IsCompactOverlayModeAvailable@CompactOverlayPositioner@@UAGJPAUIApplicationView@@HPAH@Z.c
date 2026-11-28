/*
 * XREFs of ?IsCompactOverlayModeAvailable@CompactOverlayPositioner@@UAGJPAUIApplicationView@@HPAH@Z @ 0x101EC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CompactOverlayPositioner::IsCompactOverlayModeAvailable(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int a3,
        int *a4)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h] BYREF
  int v13[4]; // [esp+1Ch] [ebp-10h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  *a4 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_DWORD *)this + 44))(
                 *(_DWORD *)(*(_DWORD *)this + 44),
                 this,
                 a2,
                 &v12);
  if ( (int)v4 < 0 )
  {
    v5 = 272;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v4,
      v7,
      v8,
      v9);
    return v4;
  }
  if ( v12 && !*((_BYTE *)this + 60) )
  {
    if ( a3 )
      goto LABEL_10;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 44))(
                   *(_DWORD *)(*(_DWORD *)a2 + 44),
                   a2,
                   &v11);
    if ( (int)v4 < 0 )
    {
      v5 = 284;
      goto LABEL_3;
    }
    if ( v11 )
    {
LABEL_10:
      v4 = (void *)(*(int (__thiscall **)(_DWORD, CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_DWORD *)this + 36))(
                     *(_DWORD *)(*(_DWORD *)this + 36),
                     this,
                     a2,
                     &v10);
      if ( (int)v4 < 0 )
      {
        v5 = 290;
        goto LABEL_3;
      }
      if ( !v10 )
      {
        v13[0] = 0;
        v13[3] = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
        if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 132))(
               *(_DWORD *)(*(_DWORD *)a2 + 132),
               a2,
               v13) < 0
          || !(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13[0] + 16))(
                *(_DWORD *)(*(_DWORD *)v13[0] + 16),
                v13[0],
                5) )
        {
          *a4 = 1;
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
      }
    }
  }
  return 0;
}
