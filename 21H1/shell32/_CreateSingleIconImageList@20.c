/*
 * XREFs of _CreateSingleIconImageList@20 @ 0x69AA645C
 * Callers:
 *     _SHStampIcon@16 @ 0x69AA669F (_SHStampIcon@16.c)
 *     ?Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z @ 0x69C1FB90 (-Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CreateSingleIconImageList(int a1, int a2, _DWORD *a3, unsigned int a4, int a5)
{
  HRESULT v6; // esi
  void *v7; // eax
  int v10; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v10 = -1;
  *a3 = 0;
  ppv = 0;
  v6 = ImageList_CoCreateInstance(&CLSID_ImageList, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, int, int))(*(_DWORD *)ppv + 164))(
           *(_DWORD *)(*(_DWORD *)ppv + 164),
           ppv,
           a4,
           a5,
           a2,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             -1,
             a1,
             &v10);
      if ( v6 >= 0 )
      {
        v7 = ppv;
        ppv = 0;
        *a3 = v7;
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v6;
}
