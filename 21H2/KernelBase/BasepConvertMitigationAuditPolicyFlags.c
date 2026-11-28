/*
 * XREFs of BasepConvertMitigationAuditPolicyFlags @ 0x1800B3974
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x18003FFE8 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationAuditPolicyFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rax

  v2 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v4 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v4 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v3 = *(__int64 **)(a1 + 16);
      v4 = *v3;
      v2 = v3[1];
      break;
    default:
      return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( v4 || (v2 & 0xFFFFFFCCCFFFFFFFuLL) != 0 )
    return 3221225485LL;
  v5 = v2 & 0x30000000;
  if ( (v2 & 0x30000000) != 0 )
  {
    switch ( v5 )
    {
      case 268435456LL:
        *(_QWORD *)(a2 + 8) = 0x1000000000000000LL;
        break;
      case 536870912LL:
        *(_QWORD *)(a2 + 8) = 0x2000000000000000LL;
        break;
      case 805306368LL:
        return 3221225485LL;
    }
  }
  v7 = v2 & 0x300000000LL;
  if ( (v2 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_25;
  }
  switch ( v7 )
  {
    case 0x100000000LL:
      v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 1;
      goto LABEL_23;
    case 0x200000000LL:
      v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 2;
LABEL_23:
      *(_QWORD *)(a2 + 16) = v8;
      break;
    case 0x300000000LL:
      return 3221225485LL;
  }
LABEL_25:
  v9 = v2 & 0x3000000000LL;
  switch ( v9 )
  {
    case 0LL:
      *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFCFuLL;
      return 0LL;
    case 0x1000000000LL:
      v10 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_32;
    case 0x2000000000LL:
      v10 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_32:
      *(_QWORD *)(a2 + 16) = v10;
      return 0LL;
    case 0x3000000000LL:
      return 3221225485LL;
  }
  return 0LL;
}
