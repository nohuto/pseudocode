/*
 * XREFs of _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     _CreateConditionFromFullText@12 @ 0x69A641BE (_CreateConditionFromFullText@12.c)
 */

int __thiscall DoesBoundedItemArrayMatchAQS(_DWORD **this, void *a2, int a3, _DWORD *a4)
{
  _DWORD **v4; // esi
  int v5; // ebx
  int EstimatedCount; // edi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  struct _GUID *v10; // [esp+0h] [ebp-60h]
  struct CONDITIONEVALPROPS *v11; // [esp+4h] [ebp-5Ch]
  int v12; // [esp+10h] [ebp-50h] BYREF
  int v13; // [esp+14h] [ebp-4Ch]
  _DWORD **v14; // [esp+18h] [ebp-48h]
  _DWORD *v15; // [esp+1Ch] [ebp-44h]
  _DWORD v16[11]; // [esp+20h] [ebp-40h] BYREF
  void *v17; // [esp+4Ch] [ebp-14h] BYREF
  void *v18; // [esp+50h] [ebp-10h] BYREF
  void *v19; // [esp+54h] [ebp-Ch] BYREF
  int v20; // [esp+58h] [ebp-8h]

  v15 = a4;
  v4 = this;
  v5 = 0;
  v14 = this;
  v13 = 0;
  EstimatedCount = CreateConditionFromFullText(a2, &v19);
  if ( EstimatedCount >= 0 )
  {
    v20 = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(v4);
    if ( EstimatedCount >= 0 )
    {
      v7 = v20;
      if ( v20 )
      {
        v7 = 1;
        v20 = 1;
      }
      v8 = 0;
      while ( v8 < v7 )
      {
        if ( IShellItemArray_GetItemAt(
               v8,
               (int)v4,
               (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v17,
               v10,
               (void **)v11) >= 0 )
        {
          EstimatedCount = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v17 + 32))(
                             *(_DWORD *)(*(_DWORD *)v17 + 32),
                             v17,
                             8,
                             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v18);
          if ( EstimatedCount >= 0 )
          {
            v16[0] = v18;
            v16[1] = v19;
            v16[5] = v17;
            v16[3] = 0;
            v16[4] = 0;
            memset(&v16[6], 0, 12);
            v16[10] = 0;
            v12 = 0;
            v16[2] = 1;
            v16[9] = 1;
            EstimatedCount = GrepDoesItemMatchCondition(&v12, (const struct CONDITIONEVALINFO *)v16, 0, (int *)v10, v11);
            if ( EstimatedCount >= 0 )
            {
              v8 = v20;
              v13 = v12;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
          v4 = v14;
        }
        ++v8;
        if ( EstimatedCount < 0 )
          break;
        v7 = v20;
      }
      v5 = v13;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  *v15 = v5;
  return EstimatedCount;
}
