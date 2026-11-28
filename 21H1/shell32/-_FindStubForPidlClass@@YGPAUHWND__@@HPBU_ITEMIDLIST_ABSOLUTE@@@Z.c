/*
 * XREFs of ?_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A360F8
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_IsWindowClass@@YGHPAUHWND__@@PBG@Z @ 0x69A3619F (-_IsWindowClass@@YGHPAUHWND__@@PBG@Z.c)
 */

const ITEMIDLIST *__usercall _FindStubForPidlClass@<eax>(
        const ITEMIDLIST *a1@<edx>,
        int a2@<ecx>,
        HWND a3@<edi>,
        const unsigned __int16 *a4@<esi>)
{
  const ITEMIDLIST *result; // eax
  HWND v5; // ebx
  HWND WindowW; // esi
  void *WindowLongW; // eax
  char *v8; // edi
  const ITEMIDLIST *v9; // eax
  HWND v10; // [esp-Ch] [ebp-18h]
  const unsigned __int16 *v11; // [esp-8h] [ebp-14h]
  ITEMIDLIST *pv; // [esp+0h] [ebp-Ch]

  result = a1;
  if ( a1 )
  {
    v11 = a4;
    v5 = 0;
    WindowW = FindWindowW(L"StubWindow32", 0);
    if ( WindowW )
    {
      v10 = a3;
      do
      {
        if ( v5 )
          break;
        if ( _IsWindowClass(v10, v11) )
        {
          WindowLongW = (void *)GetWindowLongW(WindowW, 0);
          if ( WindowLongW )
          {
            v8 = (char *)SHLockShared(WindowLongW, 0);
            if ( v8 )
            {
              if ( *(_DWORD *)v8 == a2 )
              {
                v9 = ILClone((LPCITEMIDLIST)(v8 + 4));
                pv = (ITEMIDLIST *)v9;
                if ( v9 )
                {
                  if ( ILIsEqual(a1, v9) )
                    v5 = WindowW;
                  CoTaskMemFree(pv);
                }
              }
              SHUnlockShared(v8);
            }
          }
        }
        WindowW = GetWindow(WindowW, 2u);
      }
      while ( WindowW );
    }
    return (const ITEMIDLIST *)v5;
  }
  return result;
}
