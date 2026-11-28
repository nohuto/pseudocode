/*
 * XREFs of ?_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z @ 0x6991D403
 * Callers:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?_CreateFromModule@@YGJPAUHINSTANCE__@@ABU_GUID@@PAUIUnknown@@1PAPAX@Z @ 0x69ABEF8A (-_CreateFromModule@@YGJPAUHINSTANCE__@@ABU_GUID@@PAUIUnknown@@1PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860 (-ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _DllGetClassObject@12 @ 0x699382A0 (_DllGetClassObject@12.c)
 *     ?ApphelpHookCOM@@YGXABU_GUID@@0PAPAX@Z @ 0x69966882 (-ApphelpHookCOM@@YGXABU_GUID@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _CreateFromDllGetClassObject@<eax>(
        const IID *a1@<edx>,
        HRESULT (__stdcall *a2)(const IID *const rclsid, const IID *const riid, LPVOID *ppv)@<ecx>,
        int (__stdcall *a3)(const struct _GUID *, const struct _GUID *, void **),
        const struct _GUID *a4,
        struct IUnknown *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT ClassObject; // eax
  HRESULT v8; // edi
  HRESULT (__cdecl *CreateInstance)(IClassFactory *__hidden, IUnknown *, const IID *, void **); // esi
  int v11; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-1Ch]
  void **v13; // [esp+4h] [ebp-18h]
  struct IClassFactory *ppv; // [esp+14h] [ebp-8h] BYREF

  a5->__vftable = 0;
  if ( a2 == DllGetClassObject )
    ClassObject = DllGetClassObject(a1, &_GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)&ppv);
  else
    ClassObject = a2(a1, &_GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)&ppv);
  v8 = ClassObject;
  if ( ClassObject >= 0 )
  {
    ApphelpHookCOM((const struct _GUID *)&ppv, v12, v13);
    CreateInstance = ppv->CreateInstance;
    if ( (char *)CreateInstance == (char *)ECFCreateInstance )
      v11 = ECFCreateInstance(ppv, (struct IUnknown *)a3, a4, (void **)&a5->__vftable);
    else
      v11 = ((int (__thiscall *)(HRESULT (__cdecl *)(IClassFactory *__hidden, IUnknown *, const IID *, void **), struct IClassFactory *, int (__stdcall *)(const struct _GUID *, const struct _GUID *, void **), const struct _GUID *, struct IUnknown *))CreateInstance)(
              ppv->CreateInstance,
              ppv,
              a3,
              a4,
              a5);
    v8 = v11;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IClassFactory *))ppv->Release)(
      ppv->Release,
      ppv);
  }
  return v8;
}
