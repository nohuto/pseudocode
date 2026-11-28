/*
 * XREFs of _SHMapIDListToSystemImageListIndexAsync2@12 @ 0x699151A0
 * Callers:
 *     _SHMapIDListToSystemImageListIndexAsync@32 @ 0x698E3430 (_SHMapIDListToSystemImageListIndexAsync@32.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIconIndexFromPIDL@20 @ 0x69915310 (_SHGetIconIndexFromPIDL@20.c)
 *     ?CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunnableTask@@@Z @ 0x69915368 (-CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunna.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHMapIDListToSystemImageListIndexAsync2(_DWORD *a1, int a2, CRunnableTask *a3)
{
  int v3; // edi
  CRunnableTask *v4; // esi
  int v5; // eax
  CRunnableTask *v6; // ebx
  unsigned int (*v7)(CRunnableTask *__hidden); // esi
  unsigned int v9; // [esp+0h] [ebp-1Ch]
  struct IRunnableTask **v10; // [esp+4h] [ebp-18h]
  int v11; // [esp+Ch] [ebp-10h]
  CRunnableTask *v12; // [esp+10h] [ebp-Ch] BYREF
  void *v13; // [esp+14h] [ebp-8h] BYREF

  v12 = a3;
  (**(void (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))a1[1])(
    **(_DWORD **)a1[1],
    a1[1],
    &_GUID_000214e5_0000_0000_c000_000000000046,
    &v13);
  if ( a2 )
    v3 = SHGetIconIndexFromPIDL(a1[1], v13, a1[2], a1[6] | 0x20, a2);
  else
    v3 = 0;
  v4 = v12;
  if ( v12 )
    v5 = SHGetIconIndexFromPIDL(a1[1], v13, a1[2], a1[6] | 0x21, v12);
  else
    v5 = 0;
  v11 = v5;
  if ( v13 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    v4 = v12;
  }
  if ( v3 >= 0 && v11 >= 0 )
    return 0;
  if ( v3 != -2147483638 && v3 < 0 || v11 != -2147483638 && v11 < 0 )
    goto LABEL_34;
  if ( !a1[3] )
    return -2147467259;
  if ( !*a1 )
  {
LABEL_34:
    if ( a1[3] && *a1 )
    {
      if ( v3 >= 0 || v3 == -2147483638 )
        return v11;
      return v3;
    }
    return -2147467259;
  }
  v3 = CGetIconTask_CreateInstance(
         (struct IShellFolder *)(v4 != 0),
         (const struct _ITEMID_CHILD *)a1[3],
         a1[4],
         (void (__stdcall *)(void *, void *, int, int))a1[5],
         (void *)a1[6],
         &v12,
         v9,
         v10);
  if ( v3 >= 0 )
  {
    v6 = v12;
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, CRunnableTask *, int *, _DWORD, int))(*(_DWORD *)*a1 + 12))(
           *(_DWORD *)(*(_DWORD *)*a1 + 12),
           *a1,
           v12,
           TOID_SHIconExtract,
           0,
           0x10000000);
    if ( v3 < 0 )
      *((_BYTE *)v6 + 45) = 0;
    else
      v3 = -2147483638;
    v7 = *(unsigned int (**)(CRunnableTask *__hidden))(*(_DWORD *)v6 + 8);
    if ( v7 == CRunnableTask::Release )
      CRunnableTask::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, CRunnableTask *))v7)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
