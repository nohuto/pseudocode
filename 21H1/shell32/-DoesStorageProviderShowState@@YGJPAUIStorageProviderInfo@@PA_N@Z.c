/*
 * XREFs of ?DoesStorageProviderShowState@@YGJPAUIStorageProviderInfo@@PA_N@Z @ 0x69A75F7D
 * Callers:
 *     ?IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x69A768BC (-IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProvider.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall DoesStorageProviderShowState(int a1, bool *a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  unsigned int v8; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 84))(
                 *(_DWORD *)(*(_DWORD *)a1 + 84),
                 a1,
                 &v8);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    *a2 = (v8 & 2) != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      v3,
      v6,
      v7,
      v8);
    return v4;
  }
}
