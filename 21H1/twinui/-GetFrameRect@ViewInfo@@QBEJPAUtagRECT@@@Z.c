/*
 * XREFs of ?GetFrameRect@ViewInfo@@QBEJPAUtagRECT@@@Z @ 0x102CCCC8
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@_NPAUtagRECT@@@Z @ 0x102D22B1 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@Mod.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall ViewInfo::GetFrameRect(ViewInfo *this, struct tagRECT *lprc)
{
  int v3; // esi
  int LastError; // esi
  int v5; // edx
  void *v7; // [esp+0h] [ebp-48h]
  const char *v8; // [esp+4h] [ebp-44h]
  const char *v9; // [esp+8h] [ebp-40h]
  HWND hWndFrom; // [esp+10h] [ebp-38h] BYREF
  int v11; // [esp+14h] [ebp-34h] BYREF
  tagPOINT v12; // [esp+18h] [ebp-30h] BYREF
  LONG v13; // [esp+20h] [ebp-28h]
  LONG v14; // [esp+24h] [ebp-24h]
  tagPOINT Points; // [esp+28h] [ebp-20h] BYREF
  LONG v16; // [esp+30h] [ebp-18h]
  LONG v17; // [esp+34h] [ebp-14h]
  int v18; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  SetRectEmpty(lprc);
  v3 = *((_DWORD *)this + 1);
  if ( v3 )
  {
    v11 = 0;
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 16))(
                  *(_DWORD *)(*(_DWORD *)v3 + 16),
                  v3,
                  &v11);
    if ( LastError >= 0 )
    {
      LastError = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v11 + 12))(
                    *(_DWORD *)(*(_DWORD *)v11 + 12),
                    v11,
                    &hWndFrom);
      if ( LastError >= 0 )
      {
        LastError = (*(int (__thiscall **)(_DWORD, _DWORD, tagPOINT *))(**((_DWORD **)this + 1) + 28))(
                      *(_DWORD *)(**((_DWORD **)this + 1) + 28),
                      *((_DWORD *)this + 1),
                      &v12);
        if ( LastError >= 0 )
        {
          Points = v12;
          v16 = v13;
          v17 = v14;
          if ( MapWindowPoints(hWndFrom, 0, &Points, 2u) || !GetLastError() )
          {
            lprc->left = Points.x;
            lprc->top = Points.y;
            lprc->right = v16;
            lprc->bottom = v17;
            LastError = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                          v7,
                          (unsigned int)v8,
                          v9);
          }
          goto LABEL_14;
        }
        v5 = 137;
      }
      else
      {
        v5 = 134;
      }
    }
    else
    {
      v5 = 131;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)LastError,
      (unsigned int)v7,
      v8,
      (int)v9);
LABEL_14:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    128,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (void *)0x8000FFFF,
    (unsigned int)v7,
    v8,
    (int)v9);
  return LastError;
}
