/*
 * XREFs of sub_1802B258C @ 0x1802B258C
 * Callers:
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B346C @ 0x1802B346C (sub_1802B346C.c)
 *     sub_1802B3DDC @ 0x1802B3DDC (sub_1802B3DDC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B258C(int a1, const wchar_t **a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  const wchar_t *v5; // rax

  *a2 = 0LL;
  v2 = -2147024809;
  if ( !a1 )
  {
    v5 = L"FileAssociations";
    goto LABEL_9;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    v5 = L"URLAssociations";
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = L"StartMenu";
    goto LABEL_9;
  }
  if ( v4 == 1 )
  {
    v5 = L"MIMEAssociations";
LABEL_9:
    v2 = 0;
    *a2 = v5;
  }
  return v2;
}
