/*
 * XREFs of ?Unadvise@CExplorerBrowser@@UAGJK@Z @ 0x698F5480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CExplorerBrowser::Unadvise@<eax>(int a1@<esi>, CExplorerBrowser *this, unsigned int a3)
{
  int v3; // ebx
  struct _DPA *v4; // eax
  int v5; // edi
  PVOID Ptr; // esi
  INT_PTR v8; // [esp-8h] [ebp-10h]

  v3 = a3 - 1;
  if ( !a3 )
    return -2147024809;
  v4 = (struct _DPA *)*((_DWORD *)this + 59);
  if ( !v4 || v3 >= *(_DWORD *)v4 )
    return -2147024809;
  HIDWORD(v8) = a1;
  LODWORD(v8) = a3 - 1;
  v5 = 0;
  Ptr = g_pfn_DPA_GetPtr(v4, v8);
  DPA_SetPtr(*((HDPA *)this + 59), v3, 0);
  (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
  return v5;
}
