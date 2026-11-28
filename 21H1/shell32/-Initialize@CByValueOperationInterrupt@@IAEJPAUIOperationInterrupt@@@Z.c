/*
 * XREFs of ?Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z @ 0x69BD2A54
 * Callers:
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QAEJPAUIConfirmationInterrupt@@@Z @ 0x69BD3224 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QAEJPAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z @ 0x69BD32C9 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

HRESULT __thiscall CByValueOperationInterrupt::Initialize(
        CByValueOperationInterrupt *this,
        struct IOperationInterrupt *a2)
{
  HRESULT result; // eax
  int (__thiscall *v3)(_DWORD, struct IOperationInterrupt *, char *); // edi
  LPWSTR *v4; // edi
  int (__thiscall *v5)(_DWORD, struct IOperationInterrupt *, char *); // esi
  WCHAR psz[260]; // [esp+Ch] [ebp-20Ch] BYREF

  result = (*(int (__thiscall **)(_DWORD, struct IOperationInterrupt *, char *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             (char *)this + 36);
  if ( result >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, struct IOperationInterrupt *, char *))(*(_DWORD *)a2 + 16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
    *((_DWORD *)this + 7) = -1;
    *((_DWORD *)this + 8) = -1;
    result = v3(v3, a2, (char *)this + 24);
    if ( result >= 0 )
    {
      v4 = (LPWSTR *)((char *)this + 40);
      v5 = *(int (__thiscall **)(_DWORD, struct IOperationInterrupt *, char *))(*(_DWORD *)a2 + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 40);
      *((_DWORD *)this + 11) = -1;
      *((_DWORD *)this + 12) = -1;
      result = v5(v5, a2, (char *)this + 40);
      if ( result < 0 )
      {
        result = _FormatMessageFromId(0x8185u, psz, 0x104u, 1);
        if ( result >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v4);
          *((_DWORD *)this + 11) = -1;
          *((_DWORD *)this + 12) = -1;
          return SHStrDupW(psz, v4);
        }
      }
    }
  }
  return result;
}
