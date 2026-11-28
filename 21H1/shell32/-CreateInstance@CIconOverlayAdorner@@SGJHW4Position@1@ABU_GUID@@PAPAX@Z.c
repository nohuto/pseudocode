/*
 * XREFs of ?CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z @ 0x69C1FAFB
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecorator@@@Z @ 0x698C5BFF (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecora.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C5790 (-QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CIconOverlayAdorner::CreateInstance(int a1, int a2, int a3, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAdornerBase *v6; // esi
  int v7; // eax
  HRESULT Interface; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-34h]
  _BYTE v12[12]; // [esp+10h] [ebp-20h] BYREF
  CAdornerBase *v13; // [esp+1Ch] [ebp-14h]
  int v14; // [esp+20h] [ebp-10h]
  int v15; // [esp+2Ch] [ebp-4h]

  v14 = a1;
  v13 = 0;
  *ppv = 0;
  LODWORD(v11) = 48;
  v15 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CAdornerBase *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = v14;
  *((_DWORD *)v6 + 1) = 1;
  *(_DWORD *)v6 = &CIconOverlayAdorner::`vftable';
  *((_DWORD *)v6 + 10) = v7;
  *((_DWORD *)v6 + 11) = a2;
  v13 = v6;
  v15 = -1;
  Interface = CAdornerBase::QueryInterface(v6, &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, ppv);
  (*(void (__thiscall **)(_DWORD, CAdornerBase *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return Interface;
}
