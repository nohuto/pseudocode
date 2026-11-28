/*
 * XREFs of ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03 (-_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z @ 0x69A34C30 (-_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveVolumeNameBackslash@@YGXPAG@Z @ 0x69A2AECA (-RemoveVolumeNameBackslash@@YGXPAG@Z.c)
 *     ?_LockDrive@CCDBurn@@CGHPBGH@Z @ 0x69A31BCB (-_LockDrive@CCDBurn@@CGHPBGH@Z.c)
 */

int __thiscall CCDBurn::_LockCurrentDrive(CCDBurn *this, int a2, int a3)
{
  int v3; // edi
  unsigned int v5; // [esp+0h] [ebp-414h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-414h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-410h]
  int v8; // [esp+4h] [ebp-410h]
  WCHAR Buffer[256]; // [esp+8h] [ebp-40Ch] BYREF
  unsigned __int16 v10[260]; // [esp+208h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( a3 || a2 != CCDBurn::s_fDriveInUse )
  {
    v3 = StringCchCopyW(260, (char *)v10, (unsigned __int16 *)this + 34, v5, v7);
    if ( v3 >= 0 )
    {
      RemoveVolumeNameBackslash(v10);
      if ( CCDBurn::_LockDrive(v6, v8) )
      {
        if ( CCDBurn::s_hwndWiz && CCDBurn::s_fDriveInUse != a2 )
        {
          if ( a2 )
          {
            LoadStringW(g_hinst, 0x3124u, Buffer, 256);
            ShutdownBlockReasonCreate(CCDBurn::s_hwndWiz, Buffer);
          }
          else
          {
            ShutdownBlockReasonDestroy(CCDBurn::s_hwndWiz);
          }
        }
        CCDBurn::s_fDriveInUse = a2;
        return 0;
      }
    }
  }
  return v3;
}
