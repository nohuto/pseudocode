/*
 * XREFs of ?v_GetResults@CFilePickerController@@MAEJABU_GUID@@PAPAX@Z @ 0x1033B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  void *v4; // eax
  int v5; // esi
  _DWORD **v6; // ecx
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  *a3 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, char *, int *))(*((_DWORD *)this + 6) + 16))(
                 *(_DWORD *)(*((_DWORD *)this + 6) + 16),
                 (char *)this + 24,
                 &v12);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v13[0] = 0;
    v14 = 0;
    if ( v12 >= 0 )
    {
      if ( v12 <= 1 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
        v5 = (*(int (__thiscall **)(char *, int *))(*((_DWORD *)this - 6) + 116))((char *)this - 24, v13);
        if ( v5 < 0 )
        {
          v7 = 167;
          goto LABEL_14;
        }
        v5 = (**(int (__thiscall ***)(_DWORD, int, const struct _GUID *, void **))v13[0])(
               **(_DWORD **)v13[0],
               v13[0],
               a2,
               a3);
        if ( v5 < 0 )
        {
          v7 = 168;
          goto LABEL_14;
        }
      }
      else if ( v12 == 3 )
      {
        v6 = (_DWORD **)*((_DWORD *)this + 31);
        if ( !v6 )
        {
          v5 = -2147024875;
          v7 = 175;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            v7,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (void *)v5,
            v9,
            v10,
            v11);
LABEL_16:
          v14 = -1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
          return v5;
        }
        v5 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v6)(**v6, v6, a2, a3);
        if ( v5 < 0 )
        {
          v7 = 177;
          goto LABEL_14;
        }
      }
    }
    v5 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    160,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v4,
    v9,
    v10,
    v11);
  return v5;
}
