/*
 * XREFs of ?Next@CDelegateEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69C48230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDelegateEnum::Next(CDelegateEnum *this, unsigned int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct _ITEMID_CHILD **, unsigned int *); // ecx
  int v5; // edi
  unsigned int v6; // edx
  unsigned __int16 **v7; // eax
  unsigned int v8; // ecx
  unsigned __int16 *v9; // esi
  struct _ITEMID_CHILD **v11; // [esp+14h] [ebp-10h]
  int v12; // [esp+18h] [ebp-Ch]
  unsigned int v13; // [esp+1Ch] [ebp-8h] BYREF

  *a3 = 0;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _ITEMID_CHILD **, unsigned int *))(**((_DWORD **)this + 3) + 12);
  v5 = v4(v4, *((_DWORD *)this + 3), a2, a3, &v13);
  v6 = 0;
  v12 = 0;
  if ( v5 < 0 )
    goto LABEL_7;
  v7 = (unsigned __int16 **)a3;
  v11 = a3;
  while ( 1 )
  {
    v8 = v13;
    if ( v6 >= v13 )
      break;
    v9 = *v7;
    v5 = ReparseRelativeIDListInternal(*((_DWORD ***)this + 2), *v7, v13, *((_DWORD ***)this + 4), 1, 0, (LPVOID *)v7);
    CoTaskMemFree(v9);
    v6 = v12 + 1;
    v7 = (unsigned __int16 **)(v11 + 1);
    ++v12;
    ++v11;
    if ( v5 < 0 )
    {
      v8 = v13;
      break;
    }
  }
  if ( v5 < 0 )
LABEL_7:
    v8 = 0;
  if ( a4 )
    *a4 = v8;
  return v5;
}
