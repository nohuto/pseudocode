/*
 * XREFs of ?_CreateFromModule@@YGJPAUHINSTANCE__@@ABU_GUID@@PAUIUnknown@@1PAPAX@Z @ 0x69ABEF8A
 * Callers:
 *     ?_CreateFromDll@@YGJPBGABU_GUID@@PAUIUnknown@@1PAPAX@Z @ 0x69ABEF23 (-_CreateFromDll@@YGJPBGABU_GUID@@PAUIUnknown@@1PAPAX@Z.c)
 * Callees:
 *     ?_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z @ 0x6991D403 (-_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z.c)
 */

HRESULT __userpurge _CreateFromModule@<eax>(
        const IID *a1@<edx>,
        HMODULE a2@<ecx>,
        int (__stdcall *a3)(const struct _GUID *, const struct _GUID *, void **),
        const struct _GUID *a4,
        struct IUnknown *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT (__cdecl *DllGetClassObject)(const IID *, const IID *, LPVOID *); // eax
  HRESULT result; // eax
  bool v10; // sf
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  void **v12; // [esp+4h] [ebp-4h]

  a5->__vftable = 0;
  DllGetClassObject = (HRESULT (__cdecl *)(const IID *, const IID *, LPVOID *))GetProcAddress(a2, "DllGetClassObject");
  if ( DllGetClassObject )
    return _CreateFromDllGetClassObject(
             a1,
             (HRESULT (__stdcall *)(const IID *const, const IID *const, LPVOID *))DllGetClassObject,
             a3,
             a4,
             a5,
             v11,
             v12);
  result = GetLastError();
  v10 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v10 = result < 0;
  }
  if ( !v10 )
    return -2147467259;
  return result;
}
