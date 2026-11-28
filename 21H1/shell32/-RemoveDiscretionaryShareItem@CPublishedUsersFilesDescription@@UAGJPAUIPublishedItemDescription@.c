/*
 * XREFs of ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z @ 0x69C4E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPublishedUsersFilesDescription::RemoveDiscretionaryShareItem@<eax>(
        int a1@<edi>,
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a3)
{
  int v3; // ebx
  int v4; // edi
  struct _DPA *v5; // eax
  int v6; // ecx
  INT_PTR v8; // [esp-8h] [ebp-28h]
  PVOID Ptr; // [esp+8h] [ebp-18h]
  void *v10; // [esp+10h] [ebp-10h] BYREF
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v12[4]; // [esp+18h] [ebp-8h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, GUID *, void **))(*(_DWORD *)a3 + 20))(
         *(_DWORD *)(*(_DWORD *)a3 + 20),
         a3,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v10);
  if ( v3 >= 0 )
  {
    HIDWORD(v8) = a1;
    v3 = -2147023728;
    v4 = 0;
    do
    {
      v5 = (struct _DPA *)*((_DWORD *)this + 11);
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      LODWORD(v8) = v4;
      Ptr = g_pfn_DPA_GetPtr(v5, v8);
      if ( (*(int (__thiscall **)(_DWORD, PVOID, GUID *, void **))(*(_DWORD *)Ptr + 20))(
             *(_DWORD *)(*(_DWORD *)Ptr + 20),
             Ptr,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11) >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *, void *, int, _BYTE *, _DWORD))(*(_DWORD *)v10 + 28))(
                *(_DWORD *)(*(_DWORD *)v10 + 28),
                v10,
                v11,
                0x10000000,
                v12,
                HIDWORD(v8)) )
        {
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), v4);
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
          v3 = 0;
        }
        HIDWORD(v8) = v11;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8));
      }
      ++v4;
    }
    while ( v3 < 0 );
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v3;
}
