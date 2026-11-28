/*
 * XREFs of s_CalculateNotifyMask @ 0x100A3370
 * Callers:
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EAGJIJ@Z @ 0x100A3320 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EAGJIJ@Z.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 * Callees:
 *     __allshl @ 0x10153BF0 (__allshl.c)
 */

int __fastcall s_CalculateNotifyMask(_DWORD *a1, unsigned int a2, int a3)
{
  int result; // eax
  int *v4; // edi
  int v5; // ebx
  int v6; // esi
  int v7; // ecx
  int v8; // [esp+8h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-8h]

  result = 0;
  v9 = 0;
  v8 = 0;
  v4 = dword_10034838;
  if ( a2 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = v6 >> 2;
      if ( (unsigned int)(v6 >> 2) >= 0x2E )
        return v9;
      if ( *v4 == *a1 )
        break;
      if ( (unsigned int)*v4 >= *a1 )
        goto LABEL_10;
      ++v4;
      v6 += 4;
LABEL_7:
      if ( v5 >> 2 >= a2 )
        return v9;
    }
    v9 |= 1LL << v7;
    ++v4;
    v8 |= (unsigned __int64)(1LL << v7) >> 32;
    v6 += 4;
LABEL_10:
    ++a1;
    v5 += 4;
    goto LABEL_7;
  }
  return result;
}
