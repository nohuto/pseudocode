/*
 * XREFs of _IsAQSFilter@4 @ 0x69CB4CC4
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetKeysInCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69CB4C55 (-GetKeysInCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 */

int __usercall IsAQSFilter@<eax>(void *a1@<ecx>, int a2@<edi>, const struct _GUID *a3@<esi>)
{
  int v3; // ebx
  signed int i; // edi
  size_t v6; // [esp-8h] [ebp-30h]
  int v7; // [esp-4h] [ebp-2Ch]
  void **v8; // [esp+0h] [ebp-28h]
  void *v9; // [esp+4h] [ebp-24h] BYREF
  unsigned int v10; // [esp+8h] [ebp-20h] BYREF
  struct ICondition v11; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE Buf1[16]; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+20h] [ebp-8h]

  v3 = 0;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, &v9) >= 0 )
  {
    if ( GetKeysInCondition((_DWORD **)v9, &v11, a3, v8) >= 0 )
    {
      if ( (*((int (__thiscall **)(_DWORD, struct IConditionVtbl *, unsigned int *, int))v11.lpVtbl->QueryInterface + 3))(
             *((_DWORD *)v11.lpVtbl->QueryInterface + 3),
             v11.lpVtbl,
             &v10,
             v7) >= 0 )
      {
        HIDWORD(v6) = a2;
        for ( i = 0; i < (int)v10; ++i )
        {
          if ( v3 )
            break;
          if ( (*((int (__thiscall **)(_DWORD, struct IConditionVtbl *, signed int, _BYTE *))v11.lpVtbl->QueryInterface
                + 4))(
                 *((_DWORD *)v11.lpVtbl->QueryInterface + 4),
                 v11.lpVtbl,
                 i,
                 Buf1) >= 0 )
          {
            if ( v13 != 12 || (LODWORD(v6) = 16, memcmp(Buf1, PKEY_Generic_String, v6)) )
              v3 = 1;
          }
        }
      }
      (*((void (__thiscall **)(_DWORD, struct IConditionVtbl *))v11.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)v11.lpVtbl->QueryInterface + 2),
        v11.lpVtbl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v3;
}
