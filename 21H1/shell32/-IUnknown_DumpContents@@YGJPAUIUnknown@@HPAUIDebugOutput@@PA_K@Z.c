/*
 * XREFs of ?IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z @ 0x69A40D03
 * Callers:
 *     ?DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69A3E0A0 (-DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69AC83E0 (-DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDebugOutput_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69A3C597 (-CDebugOutput_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge IUnknown_DumpContents@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        int a3@<esi>,
        struct IUnknown *a4,
        _DWORD *a5,
        struct IDebugOutput *a6,
        unsigned __int64 *a7)
{
  int v7; // edi
  HRESULT v8; // eax
  void *v11; // [esp+Ch] [ebp-14h] BYREF
  void *v12; // [esp+10h] [ebp-10h] BYREF
  _DWORD v13[2]; // [esp+14h] [ebp-Ch] BYREF

  v7 = 0;
  v12 = a4;
  if ( a5 )
  {
    *a5 = 0;
    a5[1] = 0;
  }
  if ( a2 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_0b545538_d4df_41c3_92ca_fe12b62a3c3d,
           &v11);
    if ( v7 >= 0 )
    {
      if ( v12 )
        v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
               **(_DWORD **)v12,
               v12,
               &_GUID_f7d6fbcf_779d_4963_9c4e_df502292d652,
               &v12);
      else
        v8 = CDebugOutput_CreateInstance(0, &v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, int, void *, _DWORD *, int))(*(_DWORD *)v11 + 12))(
               *(_DWORD *)(*(_DWORD *)v11 + 12),
               v11,
               a1,
               v12,
               v13,
               a3);
        if ( v7 >= 0 && a5 )
        {
          *a5 = v13[0];
          a5[1] = v13[1];
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
  }
  return v7;
}
