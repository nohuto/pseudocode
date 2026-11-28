/*
 * XREFs of ?_CreateFromDll@@YGJPBGABU_GUID@@PAUIUnknown@@1PAPAX@Z @ 0x69ABEF23
 * Callers:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 * Callees:
 *     ?_CreateFromModule@@YGJPAUHINSTANCE__@@ABU_GUID@@PAUIUnknown@@1PAPAX@Z @ 0x69ABEF8A (-_CreateFromModule@@YGJPAUHINSTANCE__@@ABU_GUID@@PAUIUnknown@@1PAPAX@Z.c)
 */

int __userpurge _CreateFromDll@<eax>(
        const WCHAR *a1@<ecx>,
        HINSTANCE a2,
        const struct _GUID *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  HMODULE Library; // edi
  signed int LastError; // eax
  signed int v8; // esi
  bool v9; // sf
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  void **v12; // [esp+4h] [ebp-8h]

  a4->__vftable = 0;
  Library = LoadLibraryExW(a1, 0, 8u);
  if ( Library )
  {
    v8 = _CreateFromModule(a2, a3, a4, v11, v12);
    if ( v8 < 0 )
      FreeLibrary(Library);
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v9 = LastError < 0;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  return v8;
}
