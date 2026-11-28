/*
 * XREFs of ?_EmptyViewForIncrEnum@CEnumTask@@AAEXXZ @ 0x69C2A6D3
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A (-_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

void __usercall CEnumTask::_EmptyViewForIncrEnum(CEnumTask *this@<ecx>, int a2@<edi>)
{
  signed int v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, int, int, GUID *, void **); // ecx
  int v5; // [esp-10h] [ebp-38h]
  void *v7; // [esp+8h] [ebp-20h] BYREF
  int v8; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v9[16]; // [esp+10h] [ebp-18h] BYREF
  unsigned int v10; // [esp+20h] [ebp-8h] BYREF

  v5 = *((_DWORD *)this + 16);
  if ( (*(int (__thiscall **)(_DWORD, int, int, int, unsigned int *))(*(_DWORD *)v5 + 24))(
         *(_DWORD *)(*(_DWORD *)v5 + 24),
         v5,
         49,
         1,
         &v10) >= 0 )
  {
    if ( v10 )
    {
      v3 = 0;
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, int, GUID *, void **))(**((_DWORD **)this + 16)
                                                                                           + 36);
      if ( v4(v4, *((_DWORD *)this + 16), 0, 0, 49, 1, &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, &v7) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               &v10,
               a2) >= 0
          && (int)v10 > 0 )
        {
          do
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, signed int, _BYTE *))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   v3,
                   v9) >= 0 )
            {
              v8 = 1;
              CEnumTask::_AddItemChangeRecord(this, (struct tagITEM_CHANGE_RECORD *)&v8);
            }
            ++v3;
          }
          while ( v3 < (int)v10 );
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
  }
}
