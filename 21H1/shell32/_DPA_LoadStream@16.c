/*
 * XREFs of _DPA_LoadStream@16 @ 0x69CEDB30
 * Callers:
 *     ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40 (-OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 *     _DPA_Grow@8 @ 0x69CEDAAE (_DPA_Grow@8.c)
 */

HRESULT __stdcall DPA_LoadStream(HDPA *phdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  struct _DPA *v4; // esi
  HRESULT v5; // edi
  unsigned int v6; // ecx
  HDPA v7; // esi
  int v8; // eax
  unsigned int v9; // eax
  struct _DPA *v11; // [esp-4h] [ebp-40h]
  int v12; // [esp+0h] [ebp-3Ch]
  _DWORD *v13; // [esp+14h] [ebp-28h]
  unsigned int v14[2]; // [esp+18h] [ebp-24h] BYREF
  int cpGrow; // [esp+20h] [ebp-1Ch]
  int v16; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+28h] [ebp-14h]
  unsigned int v18[2]; // [esp+2Ch] [ebp-10h] BYREF
  unsigned int v19; // [esp+34h] [ebp-8h] BYREF

  v5 = -2147024809;
  if ( !phdpa )
    return v5;
  if ( !pstream )
    return v5;
  if ( !pfn )
    return v5;
  v11 = v4;
  *phdpa = 0;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))pstream->Seek)(
         pstream->Seek,
         pstream,
         0,
         0,
         1,
         v18);
  if ( v5 < 0 )
    return v5;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, unsigned int *))pstream->Read)(
         pstream->Read,
         pstream,
         v14,
         12,
         &v19);
  if ( v5 < 0 )
    return v5;
  v6 = v14[0];
  if ( v19 < 0xC || v14[0] < 0xC || v14[1] != 1 || cpGrow < 0 )
  {
    v5 = -2147467259;
    goto LABEL_25;
  }
  v7 = DPA_CreateEx(cpGrow, 0);
  if ( !v7 || !DPA_Grow(v11, v12) )
  {
    v5 = -2147024882;
    goto LABEL_21;
  }
  v13 = (_DWORD *)*((_DWORD *)v7 + 1);
  v8 = 0;
  v16 = 0;
  if ( cpGrow <= 0 )
    goto LABEL_19;
  while ( 1 )
  {
    v17 = 0;
    v5 = ((int (__thiscall *)(PFNDPASTREAM, int *, struct IStream *, void *))pfn)(pfn, &v16, pstream, pvInstData);
    if ( v5 )
      break;
    *v13 = v17;
    v8 = ++v16;
    ++v13;
LABEL_16:
    if ( v8 >= cpGrow )
      goto LABEL_19;
  }
  v8 = v16;
  if ( v5 >= 0 )
    goto LABEL_16;
  v5 = 1;
LABEL_19:
  *(_DWORD *)v7 = v8;
  v6 = v14[0];
  *phdpa = v7;
LABEL_25:
  if ( !v5 )
    return v5;
  if ( v5 != 1 )
  {
LABEL_21:
    v9 = v18[0];
    goto LABEL_22;
  }
  v9 = v6 + v18[0];
LABEL_22:
  ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, unsigned int, _DWORD, _DWORD))pstream->Seek)(
    pstream->Seek,
    pstream,
    v9,
    v18[1],
    0,
    0);
  return v5;
}
