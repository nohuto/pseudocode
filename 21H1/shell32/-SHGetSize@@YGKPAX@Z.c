/*
 * XREFs of ?SHGetSize@@YGKPAX@Z @ 0x69AAB285
 * Callers:
 *     _ILResize@12 @ 0x69AAB8A0 (_ILResize@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHGetSize(void *this)
{
  int v2; // edi
  LPMALLOC ppMalloc; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v2 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
           ppMalloc->GetSize,
           ppMalloc,
           this);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
      ppMalloc->Release,
      ppMalloc);
  }
  return v2;
}
