/*
 * XREFs of _DPA_SaveStream@16 @ 0x69CEDE50
 * Callers:
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v4; // edi
  IStream_vtbl *v5; // esi
  HRESULT (__cdecl *Write)(ISequentialStream *__hidden, const void *, ULONG, ULONG *); // ecx
  int v7; // esi
  _DWORD *i; // eax
  int v9; // eax
  HRESULT (__cdecl *Seek)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // esi
  IStream_vtbl *v11; // esi
  HRESULT (__cdecl *v12)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // ecx
  _DWORD *v14; // [esp+Ch] [ebp-2Ch]
  _DWORD v15[2]; // [esp+10h] [ebp-28h] BYREF
  unsigned int v16[2]; // [esp+18h] [ebp-20h] BYREF
  int v17; // [esp+20h] [ebp-18h]
  unsigned int v18; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+28h] [ebp-10h]
  unsigned int v20; // [esp+2Ch] [ebp-Ch] BYREF
  PFNDPASTREAM v21; // [esp+30h] [ebp-8h]

  v21 = pfn;
  v4 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      if ( pfn )
      {
        v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))pstream->Seek)(
               pstream->Seek,
               pstream,
               0,
               0,
               1,
               &v18);
        if ( v4 >= 0 )
        {
          v5 = pstream->__vftable;
          v16[0] = 0;
          v17 = 0;
          Write = v5->Write;
          v16[1] = 1;
          v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _DWORD))v5->Write)(
                 Write,
                 pstream,
                 v16,
                 12,
                 0);
          if ( v4 >= 0 )
          {
            v15[0] = 0;
            v7 = *(_DWORD *)hdpa;
            for ( i = (_DWORD *)*((_DWORD *)hdpa + 1); ; i = v14 + 1 )
            {
              v14 = i;
              if ( v7 <= 0 )
                break;
              v15[1] = *i;
              v9 = ((int (__thiscall *)(PFNDPASTREAM, _DWORD *, struct IStream *, void *))v21)(
                     v21,
                     v15,
                     pstream,
                     pvInstData);
              v4 = v9;
              if ( v9 )
              {
                if ( v9 < 0 )
                {
                  v4 = 1;
                  break;
                }
              }
              else
              {
                ++v15[0];
              }
              --v7;
            }
            Seek = pstream->Seek;
            if ( v4 >= 0 )
            {
              v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))Seek)(
                     Seek,
                     pstream,
                     0,
                     0,
                     1,
                     &v20);
              if ( v4 >= 0 )
              {
                v11 = pstream->__vftable;
                v12 = pstream->Seek;
                v17 = v15[0];
                v16[0] = v20 - v18;
                ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, int, _DWORD, _DWORD))v11->Seek)(
                  v12,
                  pstream,
                  v18,
                  v19,
                  0,
                  0);
                ((void (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _DWORD))pstream->Write)(
                  pstream->Write,
                  pstream,
                  v16,
                  12,
                  0);
                ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, PFNDPASTREAM, _DWORD, _DWORD))pstream->Seek)(
                  pstream->Seek,
                  pstream,
                  v20,
                  v21,
                  0,
                  0);
              }
            }
            else
            {
              ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, int, _DWORD, _DWORD))Seek)(
                Seek,
                pstream,
                v18,
                v19,
                0,
                0);
            }
          }
        }
      }
    }
  }
  return v4;
}
