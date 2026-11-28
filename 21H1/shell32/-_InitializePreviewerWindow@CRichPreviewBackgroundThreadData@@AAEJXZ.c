/*
 * XREFs of ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C64E5F
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z @ 0x69C63F53 (-CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SetThreadIL@8 @ 0x69CEC3EA (_SetThreadIL@8.c)
 */

int __thiscall CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(CRichPreviewBackgroundThreadData *this)
{
  HANDLE CurrentThread; // eax
  int Instance; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  HWND hWndChild; // [esp+8h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = SetThreadIL(CurrentThread);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_PreviewWindowCreator,
                   0,
                   0x100004u,
                   &_GUID_00000114_0000_0000_c000_000000000046,
                   (LPVOID *)this + 5);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, HWND *))(**((_DWORD **)this + 5) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 5) + 12),
                     *((_DWORD *)this + 5),
                     &hWndChild);
        if ( Instance >= 0 )
        {
          if ( GetClientRect(*((HWND *)this + 4), &Rect) && SetParent(hWndChild, *((HWND *)this + 4)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *((_DWORD *)this + 6) = hWndChild;
          }
          else
          {
            LastError = GetLastError();
            Instance = LastError;
            v5 = LastError < 0;
            if ( LastError > 0 )
            {
              Instance = (unsigned __int16)LastError | 0x80070000;
              v5 = 1;
            }
            if ( !v5 )
              Instance = -2147467259;
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    v6 = GetLastError();
    Instance = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      Instance = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return Instance;
}
