/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AAE?B_NPBUtagLVWORKAREAWITHDPI@@H@Z @ 0x6994D407 (-IsSameAsPreviousWorkAreas@CListViewHost@@AAE-B_NPBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84 (-GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AAEJXZ @ 0x69966283 (-PrepareImageManagersPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___ @ 0x69999DDC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978___ @ 0x6999A1FC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978__.c)
 *     _lambda_a913a98d68d043e3fa923c99cd993230_::operator() @ 0x6999AD1B (_lambda_a913a98d68d043e3fa923c99cd993230_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z @ 0x69C01C97 (-GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned int *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  void *v4; // eax
  int v5; // esi
  int (__thiscall ***v7)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v9; // eax
  struct tagLVWORKAREAWITHDPI *v10; // edi
  LPVOID v11; // eax
  HANDLE ProcessHeap; // eax
  void *v13; // [esp-4h] [ebp-34h]
  unsigned int v14; // [esp+0h] [ebp-30h]
  const char *v15; // [esp+4h] [ebp-2Ch]
  int v16; // [esp+8h] [ebp-28h]
  unsigned int v17; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID lpMem; // [esp+18h] [ebp-18h] BYREF
  void *v19[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  *a3 = 0;
  if ( *((_BYTE *)this + 460) )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 376))(
                   *(_DWORD *)(**((_DWORD **)this + 128) + 376),
                   *((_DWORD *)this + 128),
                   &v17);
    v5 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v4, v14, v15, v16);
      return v5;
    }
    if ( v17 )
    {
      v19[0] = 0;
      v20 = 0;
      v7 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 128);
      v8 = **v7;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
      v9 = (void *)v8(v8, v7, &_GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, v19);
      v5 = (int)v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v9,
          v14,
          v15,
          v16);
LABEL_15:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
        return v5;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, v17);
      LOBYTE(v20) = 1;
      v10 = (struct tagLVWORKAREAWITHDPI *)lpMem;
      if ( lpMem )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPVOID))(*(_DWORD *)v19[0] + 580))(
               *(_DWORD *)(*(_DWORD *)v19[0] + 580),
               v19[0],
               v17,
               lpMem);
        if ( v5 >= 0 )
        {
          *a2 = v17;
          v11 = 0;
          v5 = 0;
          *a3 = v10;
LABEL_13:
          if ( v11 )
          {
            v13 = v11;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v13);
          }
          goto LABEL_15;
        }
      }
      else
      {
        v5 = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        (void *)v5,
        v14,
        v15,
        v16);
      v11 = lpMem;
      goto LABEL_13;
    }
  }
  return -2147024875;
}
