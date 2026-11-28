/*
 * XREFs of ?GetAt@CAutoplayHandlerList@@UAGJHPAPAUIAutoplayHandler@@@Z @ 0x69B4E380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CAutoplayHandlerList::GetAt(CAutoplayHandlerList *this, int i, struct IAutoplayHandler **i_4)
{
  int v3; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  struct IAutoplayHandler *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-Ch]

  v3 = 0;
  *i_4 = 0;
  v4 = (struct _DPA *)*((_DWORD *)this + 2);
  if ( v4 )
    v5 = *(_DWORD *)v4;
  else
    v5 = 0;
  if ( i >= v5 )
    return -2147023483;
  LODWORD(v8) = i;
  Ptr = (struct IAutoplayHandler *)g_pfn_DPA_GetPtr(v4, v8);
  *i_4 = Ptr;
  (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *))(*(_DWORD *)Ptr + 4))(*(_DWORD *)(*(_DWORD *)Ptr + 4), Ptr);
  return v3;
}
