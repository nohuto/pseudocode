/*
 * XREFs of ?_ThunkICIX@@YGJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69CF499C
 * Callers:
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ThunkStrToAnsi@@YGPADPBGPADI@Z @ 0x6996A479 (-ThunkStrToAnsi@@YGPADPBGPADI@Z.c)
 */

int __fastcall _ThunkICIX(int a1, CHAR **a2)
{
  int v4; // edi
  CHAR *v5; // esi
  char *v6; // eax
  const WCHAR *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-18h]
  unsigned int v10; // [esp+0h] [ebp-18h]
  char *v11; // [esp+0h] [ebp-18h]
  char *v12; // [esp+0h] [ebp-18h]
  unsigned int *v13; // [esp+4h] [ebp-14h]
  void **v14; // [esp+4h] [ebp-14h]
  unsigned int v15; // [esp+4h] [ebp-14h]
  unsigned int v16; // [esp+4h] [ebp-14h]
  unsigned __int16 *v17; // [esp+Ch] [ebp-Ch]
  unsigned __int16 *cchBuf; // [esp+10h] [ebp-8h]
  void *v19; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  cchBuf = (unsigned __int16 *)WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 44), -1, 0, 0, 0, 0);
  v17 = (unsigned __int16 *)WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 48), -1, 0, 0, 0, 0);
  v4 = SizeTAdd((int)v17, (unsigned int)cchBuf, (int *)&v19, v9, v13);
  if ( v4 >= 0 )
  {
    v4 = 0;
    if ( v19 )
    {
      v4 = CTLocalAllocPolicy::Alloc(64, v19, a2, v10, v14);
      if ( v4 >= 0 )
      {
        v5 = *a2;
        v6 = ThunkStrToAnsi(v5, *(const WCHAR **)(a1 + 44), cchBuf, v11, v15);
        v7 = *(const WCHAR **)(a1 + 48);
        *(_DWORD *)(a1 + 16) = v6;
        *(_DWORD *)(a1 + 20) = ThunkStrToAnsi((CHAR *)cchBuf + (_DWORD)v5, v7, v17, v12, v16);
      }
    }
  }
  return v4;
}
