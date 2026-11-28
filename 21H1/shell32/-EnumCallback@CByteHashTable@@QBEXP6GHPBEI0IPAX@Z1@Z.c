/*
 * XREFs of ?EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z @ 0x698B5B34
 * Callers:
 *     _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0 (_SHGetFolderTypeFromCanonicalName@8.c)
 *     ?GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z @ 0x69A81230 (-GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z.c)
 *     _ResetFileClassIcon@4 @ 0x69C0DD21 (_ResetFileClassIcon@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGHPBEI0IPAX@Z @ 0x698B5B90 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGHPBEI0IPAX@Z.c)
 */

void __thiscall CByteHashTable::EnumCallback(
        CByteHashTable *this,
        int (__stdcall *a2)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *),
        void *a3)
{
  unsigned int v4; // esi
  int i; // ecx
  _DWORD *v6; // edi
  int v7; // eax
  struct _GUID *v8; // [esp-18h] [ebp-20h]
  int v9; // [esp-14h] [ebp-1Ch]
  struct IFolderTypeDescription **v10; // [esp-10h] [ebp-18h]
  int v11; // [esp-Ch] [ebp-14h]

  v4 = 0;
  for ( i = 1; v4 < *((_DWORD *)this + 2); ++v4 )
  {
    if ( !i )
      break;
    v6 = *(_DWORD **)(*((_DWORD *)this + 3) + 4 * v4);
    while ( v6 )
    {
      v11 = *((_DWORD *)this + 4);
      v10 = (struct IFolderTypeDescription **)((char *)v6 + *((_DWORD *)this + 5));
      v9 = v6[1];
      v8 = (struct _GUID *)((char *)v6 + *((_DWORD *)this + 6));
      if ( (char *)a2 == (char *)CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback )
        v7 = CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(v8, v9, v10, v11, (int)a3);
      else
        v7 = ((int (__thiscall *)(int (__stdcall *)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *), struct _GUID *, int, struct IFolderTypeDescription **, int, void *))a2)(
               a2,
               v8,
               v9,
               v10,
               v11,
               a3);
      v6 = (_DWORD *)*v6;
      i = v7;
    }
  }
}
