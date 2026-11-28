/*
 * XREFs of ?v_GetValue@CMVPEditControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BFB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69B3B87F (-_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CMVPEditControl::v_GetValue(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  int CurrentAMV; // eax
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-24h]
  const struct _GUID *v8; // [esp+0h] [ebp-24h]
  const struct _GUID *v9; // [esp+0h] [ebp-24h]
  const struct _GUID *v10; // [esp+0h] [ebp-24h]
  const struct _GUID *v11; // [esp+4h] [ebp-20h]
  const struct _GUID *v12; // [esp+4h] [ebp-20h]
  const struct _GUID *v13; // [esp+4h] [ebp-20h]
  const struct _GUID *v14; // [esp+4h] [ebp-20h]
  _BYTE v16[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, v16);
  *a3 = 0;
  v3 = -2147467262;
  if ( IsEqualGUID(v7, v11) || IsEqualGUID(v8, v12) || IsEqualGUID(v9, v13) )
  {
    CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, a2, a3);
LABEL_5:
    v3 = CurrentAMV;
    goto LABEL_6;
  }
  if ( IsEqualGUID(v10, v14) )
  {
    CurrentAMV = CMVPEditControl::_GetChangeOperation(this, a2, a3);
    goto LABEL_5;
  }
LABEL_6:
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, 1, v16);
  return v3;
}
