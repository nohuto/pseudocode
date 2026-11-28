/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x1010716C
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z @ 0x10107125 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z @ 0x1010725D (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __userpurge wil::details_abi::SemaphoreValue::TryGetValueInternal@<eax>(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2,
        _BYTE *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  int LastError; // ebx
  unsigned __int16 *v6; // esi
  void *ValueFromSemaphore; // eax
  __int64 v8; // rax
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-22Ch]
  unsigned int v12; // [esp+0h] [ebp-22Ch]
  void *v13; // [esp+0h] [ebp-22Ch]
  unsigned int v14; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-228h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-228h]
  int *v17; // [esp+4h] [ebp-228h]
  const char *v18; // [esp+4h] [ebp-228h]
  const char *v19; // [esp+8h] [ebp-224h]
  void (__stdcall *v20)(HANDLE, void *); // [esp+Ch] [ebp-220h] BYREF
  int v21; // [esp+10h] [ebp-21Ch]
  int v22; // [esp+14h] [ebp-218h]
  unsigned __int16 *v23; // [esp+18h] [ebp-214h]
  unsigned __int16 *v24; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR Name[260]; // [esp+20h] [ebp-20Ch] BYREF
  int retaddr; // [esp+230h] [ebp+4h]

  LastError = 0;
  v24 = a2;
  if ( a3 )
    *a3 = 0;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  StringCchCopyW(260, (char *)Name, a1, v11, v15);
  StringCchCatW(L"_p0", v12, v16);
  v6 = (unsigned __int16 *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v23 = v6;
  if ( !v6 )
  {
    if ( GetLastError() == 2 )
      goto LABEL_8;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"wil",
                  v13,
                  (unsigned int)v17,
                  v19);
    goto LABEL_14;
  }
  v22 = 0;
  ValueFromSemaphore = (void *)wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, v17);
  v21 = (int)ValueFromSemaphore;
  if ( (int)ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      207,
      retaddr,
      (wil::details::in1diag3 *)"wil",
      ValueFromSemaphore,
      v14,
      v18,
      (int)v19);
    LastError = v21;
LABEL_14:
    v6 = v23;
    goto LABEL_8;
  }
  v8 = v22;
  v9 = v22;
  if ( a3 )
    *a3 = 1;
  LODWORD(v8) = v24;
  *(_DWORD *)v24 = v9;
  *(_DWORD *)(v8 + 4) = HIDWORD(v8);
LABEL_8:
  if ( v6 )
  {
    v24 = v6;
    v20 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v24);
  }
  return LastError;
}
