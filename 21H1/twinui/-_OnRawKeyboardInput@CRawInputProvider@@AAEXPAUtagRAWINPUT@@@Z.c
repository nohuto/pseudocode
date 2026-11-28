/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347E8D
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z @ 0x10347DD9 (-_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___ @ 0x103478F6 (CRawInputProvider--_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___.c)
 *     CRawInputProvider::_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___ @ 0x10347928 (CRawInputProvider--_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___.c)
 */

void __thiscall CRawInputProvider::_OnRawKeyboardInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  DWORD dwSizeHid; // eax
  unsigned __int16 *p_wParam_high; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 wParam_high; // [esp+Ch] [ebp-4h] BYREF

  wParam_high = HIWORD(a2->header.wParam);
  if ( MapVirtualKeyW(wParam_high, 0) )
  {
    dwSizeHid = a2->data.hid.dwSizeHid;
    if ( dwSizeHid == 256 || dwSizeHid == 260 )
    {
      p_wParam_high = &wParam_high;
      CRawInputProvider::_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___(this, &p_wParam_high);
    }
    else if ( dwSizeHid == 257 || dwSizeHid == 261 )
    {
      p_wParam_high = &wParam_high;
      CRawInputProvider::_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___(this, &p_wParam_high);
    }
  }
}
