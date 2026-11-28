/*
 * XREFs of ?CreateLimitedXmlReader@@YGJKKHABU_GUID@@PAPAX@Z @ 0x69C9D081
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@CLimitedMalloc@@SGJKABU_GUID@@PAPAX@Z @ 0x69C9D016 (-CreateInstance@CLimitedMalloc@@SGJKABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CreateLimitedXmlReader@<eax>(
        int a1@<esi>,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  void **v9; // [esp+4h] [ebp-10h]
  IMalloc *pMalloc; // [esp+8h] [ebp-Ch] BYREF
  void *ppvObject; // [esp+Ch] [ebp-8h] BYREF

  *a4 = 0;
  v6 = CLimitedMalloc::CreateInstance(&pMalloc, v8, v9);
  if ( v6 >= 0 )
  {
    v6 = CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, pMalloc);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)ppvObject + 20))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 20),
             ppvObject,
             6,
             32,
             a1);
      if ( v6 >= 0 )
        (**(void (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppvObject)(
          **(_DWORD **)ppvObject,
          ppvObject,
          &_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
          a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
        *(_DWORD *)(*(_DWORD *)ppvObject + 8),
        ppvObject);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IMalloc *))pMalloc->Release)(pMalloc->Release, pMalloc);
  }
  return v6;
}
