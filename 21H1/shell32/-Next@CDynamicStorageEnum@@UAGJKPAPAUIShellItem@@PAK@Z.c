/*
 * XREFs of ?Next@CDynamicStorageEnum@@UAGJKPAPAUIShellItem@@PAK@Z @ 0x69B9E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CDynamicStorageEnum::Next(
        CDynamicStorageEnum *this,
        unsigned int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  int v4; // eax
  int v5; // esi
  int *v6; // edx
  int v7; // edx
  int result; // eax
  PVOID Ptr; // eax
  INT_PTR v10; // [esp-4h] [ebp-10h]

  if ( !a3 || a2 != 1 )
    return -2147024809;
  v4 = 0;
  if ( a4 )
    *a4 = 0;
  *a3 = 0;
  v5 = *((_DWORD *)this + 3);
  v6 = *(int **)(v5 + 16);
  if ( v6 )
    v4 = *v6;
  v7 = *((_DWORD *)this + 2);
  if ( v7 >= v4 )
    return 1;
  LODWORD(v10) = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v7 + 1;
  Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 16), v10);
  result = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))Ptr + 1))(
             ***((_DWORD ***)Ptr + 1),
             *((_DWORD *)Ptr + 1),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  if ( result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
