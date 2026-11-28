/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z @ 0x698C4C94
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??1?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x6995C1BE (--1-$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetObjectW@PropVariant@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x69AB5FB3 (-GetObjectW@PropVariant@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 */

void *__fastcall TaskbarPinHelper::Impl::GetAsShellItem(wil::PropVariant *a1, void **a2)
{
  void *ObjectW; // eax
  void *v4; // esi
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-14h] BYREF

  *a2 = 0;
  if ( *(_WORD *)a1 != 13 )
  {
    v4 = (void *)PropVariantToIDList();
    pidl = 0;
    if ( (int)v4 >= 0 )
    {
      v6 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
      v4 = v6;
      if ( (int)v6 >= 0 )
      {
        wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(&pidl);
        return 0;
      }
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\TaskbarPinHelper.h", v6, v7, v8, v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\TaskbarPinHelper.h", v4, v7, v8, v9);
    }
    wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(&pidl);
    return v4;
  }
  ObjectW = (void *)wil::PropVariant::GetObjectW(a1, (const struct _GUID *)a1, a2);
  v4 = ObjectW;
  if ( (int)ObjectW < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\TaskbarPinHelper.h", ObjectW, v7, v8, v9);
    return v4;
  }
  return 0;
}
