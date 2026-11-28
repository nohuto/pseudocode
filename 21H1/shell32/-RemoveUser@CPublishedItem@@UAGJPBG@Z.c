/*
 * XREFs of ?RemoveUser@CPublishedItem@@UAGJPBG@Z @ 0x69C4E550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUserAt@CPublishedItem@@UAGJKPAPAG@Z @ 0x69C4D040 (-GetUserAt@CPublishedItem@@UAGJKPAPAG@Z.c)
 */

int __stdcall CPublishedItem::RemoveUser(HDPA *this, const unsigned __int16 *a2)
{
  HDPA *v2; // esi
  int v3; // ebx
  unsigned int v4; // edi
  unsigned int *v5; // eax
  unsigned int v6; // eax
  PVOID v7; // eax
  LPCWCH lpString1; // [esp+14h] [ebp-8h] BYREF

  v2 = this;
  v3 = -2147023728;
  v4 = 0;
  do
  {
    v5 = (unsigned int *)v2[11];
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( v4 >= v6 )
      break;
    lpString1 = 0;
    CPublishedItem::GetUserAt(v2, __SPAIR64__(&lpString1, v4));
    if ( CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2 )
    {
      v7 = g_pfn_DPA_DeletePtr(v2[11], v4);
      v3 = 0;
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      v2 = this;
    }
    CoTaskMemFree((LPVOID)lpString1);
    ++v4;
  }
  while ( v3 < 0 );
  return v3;
}
