/*
 * XREFs of ?GetCategoryName@CCategoryProvider@@UAGJPBU_GUID@@PAGI@Z @ 0x69A81720
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A80920 (-CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z.c)
 */

int __userpurge CCategoryProvider::GetCategoryName@<eax>(
        const struct _tagpropertykey *a1@<esi>,
        int **this,
        const struct _GUID *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // edi
  void *v7; // [esp+8h] [ebp-8h] BYREF

  v5 = CCategoryProvider::CreateCategory(
         (struct _GUID *)a4,
         a1,
         this,
         a3,
         &_GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned int))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           a4,
           a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
