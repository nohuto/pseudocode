/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecorator@@@Z @ 0x698C5BFF
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z @ 0x69C1FAFB (-CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z @ 0x69C1FFE6 (-IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z.c)
 */

void *__thiscall CThumbnailAdornerFactory::_BuildAttributeAdorner(CThumbnailAdornerFactory *this, uintptr_t a2)
{
  int *v2; // edi
  SHSTOCKICONID v3; // ebx
  HRESULT v5; // eax
  int v6; // ecx
  void *Instance; // esi
  size_t v8; // [esp-4h] [ebp-254h]
  unsigned int v9; // [esp+0h] [ebp-250h]
  struct IShellItem2 *v10; // [esp+4h] [ebp-24Ch]
  int v11; // [esp+8h] [ebp-248h]
  int v12; // [esp+14h] [ebp-23Ch] BYREF
  _BYTE v13[4]; // [esp+18h] [ebp-238h] BYREF
  int v14; // [esp+1Ch] [ebp-234h] BYREF
  SHSTOCKICONINFO psii; // [esp+20h] [ebp-230h] BYREF
  _DWORD v16[4]; // [esp+23Ch] [ebp-14h] BYREF
  int v17; // [esp+24Ch] [ebp-4h] BYREF

  v16[1] = -1;
  *(_DWORD *)HIDWORD(a2) = 0;
  v16[0] = 0x2000;
  v16[2] = 0x4000000;
  v16[3] = 179;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v12) < 0 )
    v12 = 0;
  v2 = v16;
  while ( 1 )
  {
    v3 = v2[1];
    if ( v3 != -1 )
      break;
    if ( !(*(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(*(_DWORD *)a2 + 24))(
            *(_DWORD *)(*(_DWORD *)a2 + 24),
            a2,
            *v2,
            v13) )
    {
      if ( EdpHelpers::IsEdpProtected((EdpHelpers *)HIDWORD(v8), v10) )
      {
        if ( v12 != 1 )
          goto LABEL_6;
        v3 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v3 = SIID_PRINTERNET|0x80;
      }
      break;
    }
LABEL_6:
    v2 += 2;
    if ( v2 == &v17 )
      return 0;
  }
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         *v2,
         &v14) )
  {
    goto LABEL_6;
  }
  LODWORD(v8) = 532;
  psii.cbSize = 536;
  memset(&psii.hIcon, 0, v8);
  v5 = SHGetStockIconInfo(v3, 0x4000u, &psii);
  Instance = (void *)v5;
  if ( v5 >= 0 )
  {
    Instance = (void *)CIconOverlayAdorner::CreateInstance(psii.iSysImageIndex, 0, v6, HIDWORD(a2));
    if ( (int)Instance >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\adorner.cpp",
    Instance,
    v9,
    (const char *)v10,
    v11);
  return Instance;
}
