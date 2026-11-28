/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804838EC
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18008B528 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18008E018 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x1802C8E00 (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x180483A40 (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        unsigned __int16 *a6)
{
  HDSA v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = g_pfn_DSA_Create(192, 4);
  *(_QWORD *)this = v10;
  v11 = 0;
  if ( v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CRegistryVerbArray::SetSite(this, a3);
    Microsoft::WRL::ComPtr<IBindCtx>::operator=((__int64 *)this + 1, (__int64)a4);
    CRegistryVerbArray::AddKeys((int **)this, a5, a6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( *(_QWORD *)this )
      v11 = **(_DWORD **)this;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
