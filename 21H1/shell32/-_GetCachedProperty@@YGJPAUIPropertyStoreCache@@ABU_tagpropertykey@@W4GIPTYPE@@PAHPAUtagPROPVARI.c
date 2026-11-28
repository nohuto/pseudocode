/*
 * XREFs of ?_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97C51
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _GetCachedProperty(void *a1, unsigned int a2, int a3, int *a4, int a5)
{
  int v5; // esi
  int result; // eax
  int v7; // edi
  unsigned int v8; // [esp+10h] [ebp-10h]
  void *v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h] BYREF

  v5 = 0;
  v8 = a2;
  v9 = a1;
  v10 = 0;
  if ( a3 == 2 )
  {
    result = -2147467259;
  }
  else
  {
    result = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)a1 + 32))(
               *(_DWORD *)(*(_DWORD *)a1 + 32),
               a1,
               a2,
               &v10);
    v5 = v10;
    a1 = v9;
    a2 = v8;
  }
  v7 = 1;
  if ( result >= 0 )
  {
    if ( v5 != 2 || a3 == 1 )
    {
      result = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)a1 + 20))(
                 *(_DWORD *)(*(_DWORD *)a1 + 20),
                 a1,
                 a2,
                 a5);
      v5 = v10;
    }
    else
    {
      result = -2147467259;
    }
  }
  if ( a4 )
  {
    if ( result < 0 || v5 != 2 )
      v7 = 0;
    *a4 = v7;
  }
  return result;
}
