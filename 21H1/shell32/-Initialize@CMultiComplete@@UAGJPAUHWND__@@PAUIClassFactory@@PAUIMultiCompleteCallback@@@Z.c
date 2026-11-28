/*
 * XREFs of ?Initialize@CMultiComplete@@UAGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@@Z @ 0x69C3D4F0
 * Callers:
 *     ?CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAPAX@Z @ 0x69C3D142 (-CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAP.c)
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 */

int __userpurge CMultiComplete::Initialize@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<esi>,
        CMultiComplete *this,
        HWND a4,
        struct IClassFactory *punk,
        struct IMultiCompleteCallback *a6)
{
  int result; // eax
  int v7; // eax
  bool v8; // sf
  DWORD_PTR _0; // [esp+0h] [ebp-4h]

  result = -2147024809;
  if ( a4 && a6 && punk )
  {
    *((_DWORD *)this + 5) = a4;
    *((_DWORD *)this + 7) = a6;
    IUnknown_Set((IUnknown **)this + 6, punk);
    v7 = SHCreateWorkerWindowW(CMultiComplete::s_NotifyWindowProc, -3, 0, 0, 0, this);
    *((_DWORD *)this + 3) = v7;
    if ( v7 )
    {
      *((_DWORD *)this + 16) = v7;
      *((_DWORD *)this + 12) = v7;
      return SetWindowSubclass(0, (SUBCLASSPROC)this, __PAIR64__(a1, a2), _0) ? 0 : -2147467259;
    }
    else
    {
      result = GetLastError();
      v8 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v8 = result < 0;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return result;
}
