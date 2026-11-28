/*
 * XREFs of ?QueryService@CLauncherUIMode@@UAGJABU_GUID@@0PAPAX@Z @ 0x101E6C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x101E5F20 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIServiceProvider@@@WRL@Micros.c)
 */

int __stdcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  const struct _GUID *v9; // [esp+0h] [ebp-20h]
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  const struct _GUID *v13; // [esp+0h] [ebp-20h]
  const struct _GUID *v14; // [esp+0h] [ebp-20h]
  const struct _GUID *v15; // [esp+0h] [ebp-20h]
  const struct _GUID *v16; // [esp+0h] [ebp-20h]
  const struct _GUID *v17; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v18; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v19; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v21; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v22; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v23; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v24; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v25; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v26; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v27; // [esp+4h] [ebp-1Ch]
  int v28; // [esp+10h] [ebp-10h] BYREF

  *a4 = 0;
  if ( IsEqualGUID(v6, v17) && (*((_BYTE *)this + 60) & 1) != 0
    || IsEqualGUID(v7, v18) && (*((_BYTE *)this + 60) & 2) != 0 )
  {
    return -2147467263;
  }
  if ( IsEqualGUID(v8, v19) && (*((_BYTE *)this + 60) & 0x10) != 0
    || IsEqualGUID(v9, v20)
    || IsEqualGUID(v10, v21)
    || IsEqualGUID(v11, v22) && *((_DWORD *)this + 16) != -1
    || IsEqualGUID(v12, v23)
    || IsEqualGUID(v13, v24)
    || IsEqualGUID(v14, v25) && (*((_BYTE *)this + 60) & 0x20) != 0
    || IsEqualGUID(v15, v26) && *((_BYTE *)this + 100)
    || IsEqualGUID(v16, v27) && *((_DWORD *)this + 30) )
  {
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 5))(
             **((_DWORD **)this - 5),
             (char *)this - 20,
             a3,
             a4);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((char *)this - 20, (_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&v28);
  if ( v28 )
    v4 = (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v28 + 12))(
           *(_DWORD *)(*(_DWORD *)v28 + 12),
           v28,
           a2,
           a3,
           a4);
  else
    v4 = -2147467263;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v28);
  return v4;
}
