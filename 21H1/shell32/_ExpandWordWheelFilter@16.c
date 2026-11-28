/*
 * XREFs of _ExpandWordWheelFilter@16 @ 0x69CC2AA5
 * Callers:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AAEJXZ @ 0x69C00979 (-_ExpandTextCondition@CItemStoreFilter@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 */

HRESULT __fastcall ExpandWordWheelFilter(void *a1, void *a2, int *a3, void **a4)
{
  int v4; // eax
  int (__thiscall *v5)(_DWORD, void *, void **); // ecx
  HRESULT Instance; // edi
  int v7; // ecx
  uintptr_t v8; // rax
  int v9; // eax
  _DWORD **v10; // ebx
  void *v12; // [esp+14h] [ebp-18h] BYREF
  void *v13; // [esp+18h] [ebp-14h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-10h] BYREF
  LPVOID v15; // [esp+20h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+24h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = *a3;
  pv = a1;
  v5 = *(int (__thiscall **)(_DWORD, void *, void **))(v4 + 44);
  v15 = a2;
  Instance = v5(v5, a3, &v13);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0,
                 1u,
                 &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 &ppv);
    if ( Instance >= 0 )
    {
      HIDWORD(v8) = v15;
      LODWORD(v8) = &v12;
      if ( ExpandWordWheelCondition(
             v8,
             (PROPERTYKEY *)pv,
             (struct _tagpropertykey *)v13,
             (int)ppv,
             0,
             v7,
             (struct IEnumUnknown *)&v12) )
      {
        Instance = -2147467259;
      }
      else
      {
        v9 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, LPVOID *))(*a3 + 32))(*(_DWORD *)(*a3 + 32), a3, 0, &v15);
        v10 = (_DWORD **)v12;
        Instance = v9;
        if ( v9 >= 0 )
        {
          pv = 0;
          (*(void (__thiscall **)(_DWORD, int *, int, LPVOID *))(*a3 + 32))(*(_DWORD *)(*a3 + 32), a3, 1, &pv);
          Instance = CFilterCondition::s_CreateInstance(
                       (const OLECHAR *)v15,
                       (const OLECHAR *)pv,
                       &PKEY_Null,
                       6,
                       v10,
                       &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a4);
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v10)[2])((*v10)[2], v10);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return Instance;
}
