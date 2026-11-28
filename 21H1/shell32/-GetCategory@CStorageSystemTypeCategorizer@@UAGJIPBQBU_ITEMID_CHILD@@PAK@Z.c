/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69A815D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetBytesProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAXI@Z @ 0x69A811AC (-GetBytesProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAXI@Z.c)
 */

int __stdcall CStorageSystemTypeCategorizer::GetCategory(
        CStorageSystemTypeCategorizer *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  CStorageSystemTypeCategorizer *v4; // ecx
  unsigned int *v5; // esi
  int v6; // edi
  unsigned int v7; // ebx
  int *v8; // eax
  void *v10; // [esp+0h] [ebp-30h]
  unsigned int v11; // [esp+4h] [ebp-2Ch]
  _DWORD v12[5]; // [esp+18h] [ebp-18h] BYREF

  v4 = this;
  v5 = a4;
  v6 = 0;
  if ( !*((_DWORD *)this + 3) )
    return -2147024891;
  v7 = a2;
  if ( a2 )
  {
    do
    {
      *v5 = 9339;
      if ( GetBytesProperty(
             *(unsigned int *)((char *)v5 + (char *)a3 - (char *)a4),
             *((_DWORD *)v4 + 3),
             (struct IShellFolder2 *)&PKEY_DescriptionID,
             (const struct _ITEMID_CHILD *)v12,
             0x14u,
             v10,
             v11) >= 0 )
      {
        v8 = dword_6987E9E4;
        while ( v12[0] != *v8 )
        {
          v8 += 2;
          if ( v8 == &dword_6987EA04 )
            goto LABEL_10;
        }
        *v5 = v8[1];
      }
LABEL_10:
      v4 = this;
      ++v5;
      --v7;
    }
    while ( v7 );
    return 0;
  }
  return v6;
}
