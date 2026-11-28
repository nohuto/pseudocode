/*
 * XREFs of ?ForceImagePresent@CPrivateIconSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x69AC86C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?StretchFromImageListToImageList@@YGJPAUIImageList@@HHHPAUIImageList2@@HPAUIImageListImageDecorator@@@Z @ 0x69AC902B (-StretchFromImageListToImageList@@YGJPAUIImageList@@HHHPAUIImageList2@@HPAUIImageListImageDecora.c)
 */

HRESULT __stdcall CPrivateIconSparseCallback::ForceImagePresent(
        CPrivateIconSparseCallback *this,
        struct IImageList2 *a2,
        unsigned int a3)
{
  HRESULT v3; // esi
  struct IImageList *v4; // ecx
  int v6; // [esp+0h] [ebp-2Ch]
  struct IImageListImageDecorator *v7; // [esp+4h] [ebp-28h]
  unsigned int v8; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  void *ppvObj[5]; // [esp+18h] [ebp-14h] BYREF

  ppvObj[0] = 0;
  ppvObj[4] = 0;
  v3 = SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj);
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int *, int *), struct IImageList2 *, unsigned int *, int *))a2->lpVtbl->GetIconSize)(
           a2->lpVtbl->GetIconSize,
           a2,
           &v8,
           &v9);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)ppvObj[0] + 128))(
             *(_DWORD *)(*(_DWORD *)ppvObj[0] + 128),
             ppvObj[0],
             v8,
             v9);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)ppvObj[0] + 148))(
               *(_DWORD *)(*(_DWORD *)ppvObj[0] + 148),
               ppvObj[0],
               a3,
               0);
        if ( v3 >= 0 )
          v3 = StretchFromImageListToImageList(v4, (int)v4, a2, a3, 0, v6, v7);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvObj);
  return v3;
}
