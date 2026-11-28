/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x6991EE30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, HICON a3)
{
  int v3; // eax
  int IconFromBitmap; // esi
  _RTL_CRITICAL_SECTION *v5; // eax
  _RTL_CRITICAL_SECTION *v6; // eax
  _RTL_CRITICAL_SECTION *v8; // eax
  _RTL_CRITICAL_SECTION *v9; // eax
  HBITMAP v10; // [esp+0h] [ebp-1Ch]
  HICON *v11; // [esp+4h] [ebp-18h]
  HGDIOBJ ho; // [esp+Ch] [ebp-10h] BYREF
  HICON v13; // [esp+10h] [ebp-Ch] BYREF
  HICON hIcon; // [esp+14h] [ebp-8h] BYREF

  hIcon = a3;
  if ( CIconCache::GetIcon(*((CIconCache **)this + 3), (int)a3, *((_DWORD *)this + 5), (HBITMAP *)&ho) < 0 )
    goto LABEL_2;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    IconFromBitmap = CreateIconFromBitmap((unsigned int)&v13, v10, v11);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, HICON, int *), struct IImageList2 *, HICON, HICON, HICON *))a2->lpVtbl->ReplaceIcon)(
                         a2->lpVtbl->ReplaceIcon,
                         a2,
                         hIcon,
                         v13,
                         &hIcon);
      DestroyIcon(v13);
    }
  }
  else
  {
    IconFromBitmap = -2147467259;
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  DeleteObject(ho);
  if ( IconFromBitmap < 0 )
  {
LABEL_2:
    v3 = CIconCache::ExtractIconW(
           *((CIconCache **)this + 3),
           (int)a3,
           *((_DWORD *)this + 5),
           (HICON *)(*((_DWORD *)this + 4) == 4),
           &hIcon);
    IconFromBitmap = v3;
    if ( v3 >= 0 )
    {
      if ( !v3 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), (int)a3, *((_DWORD *)this + 5), hIcon);
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v5);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        IconFromBitmap = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, HICON, int *), struct IImageList2 *, HICON, HICON, HICON *))a2->lpVtbl->ReplaceIcon)(
                           a2->lpVtbl->ReplaceIcon,
                           a2,
                           a3,
                           hIcon,
                           &a3);
      else
        IconFromBitmap = -2147467259;
      v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v6);
      DestroyIcon(hIcon);
    }
  }
  return IconFromBitmap;
}
