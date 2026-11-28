/*
 * XREFs of ?GetData@CFTAssocInfo@@UAGJKPAEPAK@Z @ 0x69C5E9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CFTAssocInfo::GetData(CFTAssocInfo *this, unsigned int a2, unsigned __int8 *a3, unsigned int *a4)
{
  bool v4; // zf
  HRESULT v5; // edi
  unsigned __int16 *v6; // edi
  int (__thiscall *v7)(unsigned __int16 *, _DWORD, _DWORD, unsigned __int8 *, LPVOID *); // esi
  unsigned int v9; // [esp+0h] [ebp-24h]
  unsigned int v10; // [esp+0h] [ebp-24h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  unsigned int *v12; // [esp+0h] [ebp-24h]
  unsigned int *v13; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-20h]
  unsigned int v17; // [esp+4h] [ebp-20h]
  unsigned int v18; // [esp+4h] [ebp-20h]
  HRESULT v19; // [esp+10h] [ebp-14h]
  void *ppv; // [esp+14h] [ebp-10h] BYREF
  unsigned __int16 *v21; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 268) == 2;
  v5 = -2147024809;
  v21 = (unsigned __int16 *)this;
  if ( v4 && *((_DWORD *)this + 399) == 4 && a2 == 1 && *a4 >= 0x1150 )
  {
    *((_DWORD *)a3 + 1) = 0;
    StringCchCopyW(63, (char *)a3 + 134, (unsigned __int16 *)this + 538, v9, v14);
    StringCchCopyW(63, (char *)a3 + 386, (unsigned __int16 *)this + 538, v10, v15);
    v6 = v21;
    pv = (LPVOID)126;
    v7 = *(int (__thiscall **)(unsigned __int16 *, _DWORD, _DWORD, unsigned __int8 *, LPVOID *))(*((_DWORD *)v21 + 1)
                                                                                               + 44);
    v21 = (unsigned __int16 *)(a3 + 8);
    if ( !v7(v6 + 2, 0, 0, a3 + 8, &pv) )
      StringCchCopyW(63, (char *)v21, (unsigned __int16 *)this + 538, v11, v16);
    StringCchCopyW(63, (char *)a3 + 260, (unsigned __int16 *)a3 + 4, v11, v16);
    v5 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             (char *)this + 552,
             0,
             0);
      if ( v5 >= 0 )
      {
        v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, unsigned __int16 **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
               &v21);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                 *(_DWORD *)(*(_DWORD *)v21 + 12),
                 v21,
                 34013184,
                 0,
                 &pv);
          if ( v5 >= 0 )
          {
            v19 = StringCchCopyExW(
                    520,
                    (const wchar_t *)a3 + 256,
                    (unsigned __int16 *)pv,
                    0,
                    0,
                    (size_t *)0x1000,
                    v12,
                    v17);
            CoTaskMemFree(pv);
            if ( v19 >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013193,
                     0,
                     &pv) >= 0 )
              {
                StringCchCopyExW(
                  260,
                  (const wchar_t *)a3 + 1696,
                  (unsigned __int16 *)pv,
                  0,
                  0,
                  (size_t *)0x1000,
                  v13,
                  v18);
                CoTaskMemFree(pv);
              }
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013194,
                     0,
                     &pv) >= 0 )
              {
                StringCchCopyExW(
                  260,
                  (const wchar_t *)a3 + 1956,
                  (unsigned __int16 *)pv,
                  0,
                  0,
                  (size_t *)0x1000,
                  v13,
                  v18);
                CoTaskMemFree(pv);
              }
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013185,
                     0,
                     &pv) >= 0 )
              {
                if ( StringCchCopyExW(
                       200,
                       (const wchar_t *)a3 + 776,
                       (unsigned __int16 *)pv,
                       0,
                       0,
                       (size_t *)0x1000,
                       v13,
                       v18) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv);
              }
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013187,
                     0,
                     &pv) >= 0 )
              {
                if ( StringCchCopyExW(
                       260,
                       (const wchar_t *)a3 + 976,
                       (unsigned __int16 *)pv,
                       0,
                       0,
                       (size_t *)0x1000,
                       v13,
                       v18) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv);
              }
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013186,
                     0,
                     &pv) >= 0 )
              {
                if ( StringCchCopyExW(
                       260,
                       (const wchar_t *)a3 + 1236,
                       (unsigned __int16 *)pv,
                       0,
                       0,
                       (size_t *)0x1000,
                       v13,
                       v18) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv);
              }
              if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPVOID *))(*(_DWORD *)v21 + 12))(
                     *(_DWORD *)(*(_DWORD *)v21 + 12),
                     v21,
                     34013188,
                     0,
                     &pv) >= 0 )
              {
                if ( StringCchCopyExW(
                       200,
                       (const wchar_t *)a3 + 1496,
                       (unsigned __int16 *)pv,
                       0,
                       0,
                       (size_t *)0x1000,
                       v13,
                       v18) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv);
              }
            }
            v5 = v19;
          }
          (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v21 + 8))(
            *(_DWORD *)(*(_DWORD *)v21 + 8),
            v21);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v5;
}
