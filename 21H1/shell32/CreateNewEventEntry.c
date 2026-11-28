/*
 * XREFs of CreateNewEventEntry @ 0x69CC337A
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x69CC3771 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     CBufferGetNextOffset @ 0x69CC3227 (CBufferGetNextOffset.c)
 */

int __fastcall CreateNewEventEntry(_DWORD *a1, unsigned __int8 a2, int a3, unsigned __int8 a4, int a5, int *a6)
{
  int v7; // edx
  unsigned __int8 v8; // al
  int v9; // esi
  _DWORD *v10; // ecx
  int v12; // esi
  int v13; // edi
  HANDLE ProcessHeap; // eax
  int NextOffset; // edx
  unsigned __int8 v16; // bh
  int v17; // ecx
  int v18; // ecx
  int v19; // edi
  _DWORD *v20; // eax
  void *v21; // eax
  int v22; // edx
  void *v23; // esi
  _DWORD *v24; // ecx
  int v25; // eax
  _DWORD *v26; // esi
  int v27; // ecx
  unsigned __int8 v28; // dl
  unsigned int *v29; // edi
  int v30; // eax
  _DWORD *v31; // ebx
  void *v32; // eax
  int v33; // edx
  void *v34; // esi
  int v35; // ecx
  char *v36; // edx
  int v37; // ecx
  unsigned int v38; // eax
  bool v39; // zf
  SIZE_T v40; // [esp-4h] [ebp-28h]
  size_t v41; // [esp-4h] [ebp-28h]
  LPVOID v42; // [esp+Ch] [ebp-18h] BYREF
  int v43; // [esp+10h] [ebp-14h]
  _DWORD *v44; // [esp+14h] [ebp-10h]
  unsigned int v45; // [esp+18h] [ebp-Ch]
  _DWORD *v46; // [esp+1Ch] [ebp-8h]
  int v47; // [esp+20h] [ebp-4h]

  v44 = a1;
  *a6 = 0;
  v7 = 0;
  v42 = 0;
  v8 = 0;
  v43 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = (_DWORD *)(a3 + 8);
    do
    {
      if ( v8 >= 2u )
        v7 += *v10;
      else
        v9 += *v10;
      ++v8;
      v10 += 4;
    }
    while ( v8 < a2 );
  }
  if ( (unsigned int)(v7 + v9) > 0xFFFF )
    return 534;
  v12 = 16 * a2;
  v13 = v7 + v12 + 34;
  if ( !v13 )
    return 8;
  LODWORD(v40) = v7 + v12 + 34;
  ProcessHeap = GetProcessHeap();
  v42 = HeapAlloc(ProcessHeap, 8u, v40);
  if ( !v42 )
    return 8;
  v43 = v13;
  NextOffset = CBufferGetNextOffset((int *)&v42, 16 * a2);
  v16 = 0;
  v47 = NextOffset;
  v45 = a4 + 2;
  if ( a4 != -2 )
  {
    v17 = 0;
    do
    {
      v18 = 16 * v17;
      v19 = v18 + a3;
      v20 = (_DWORD *)(NextOffset + v18);
      v46 = (_DWORD *)(NextOffset + v18);
      if ( v16 >= 2u )
      {
        v21 = (void *)CBufferGetNextOffset((int *)&v42, *(_DWORD *)(v19 + 8));
        LODWORD(v41) = v22;
        v23 = v21;
        memcpy(v21, *(const void **)v19, v41);
        v24 = v46;
        NextOffset = v47;
        v46[1] = 0;
        *v24 = v23;
        v24[3] = *(_DWORD *)(v19 + 12);
        v24[2] = *(_DWORD *)(v19 + 8);
      }
      else
      {
        *v20 = *(_DWORD *)v19;
        v20[1] = *(_DWORD *)(v19 + 4);
        v20[2] = *(_DWORD *)(v19 + 8);
        v20[3] = *(_DWORD *)(v19 + 12);
      }
      v17 = ++v16;
    }
    while ( v16 < v45 );
  }
  v25 = CBufferGetNextOffset((int *)&v42, 0x22u);
  v26 = v44;
  v27 = v25;
  v46 = (_DWORD *)v25;
  *(_DWORD *)(v25 + 16) = v47;
  *(_DWORD *)v25 = *v26++;
  *(_DWORD *)(v25 + 4) = *v26++;
  *(_DWORD *)(v25 + 8) = *v26;
  *(_DWORD *)(v25 + 12) = v26[1];
  *(_BYTE *)(v25 + 33) = a4;
  v28 = a4 + 2;
  *(_BYTE *)(v25 + 32) = a2;
  *(_DWORD *)(v25 + 28) = a5;
  if ( (unsigned __int8)(a4 + 2) < a2 )
  {
    v29 = (unsigned int *)(16 * v28 + a3 + 8);
    v44 = (_DWORD *)(-8 - a3);
    v30 = (unsigned __int8)(a2 - v28);
    v31 = v46;
    v47 = v30;
    do
    {
      v32 = (void *)CBufferGetNextOffset((int *)&v42, *v29);
      LODWORD(v41) = v33;
      v34 = v32;
      memcpy(v32, (const void *)*(v29 - 2), v41);
      v35 = v31[4];
      v36 = (char *)v44 + (_DWORD)v29;
      *(_DWORD *)&v36[v35] = v34;
      *(_DWORD *)&v36[v35 + 4] = 0;
      *(_DWORD *)&v36[v31[4] + 12] = v29[1];
      v37 = v31[4];
      v38 = *v29;
      v29 += 4;
      v39 = v47-- == 1;
      *(_DWORD *)&v36[v37 + 8] = v38;
    }
    while ( !v39 );
    v27 = (int)v46;
  }
  *a6 = v27;
  return 0;
}
