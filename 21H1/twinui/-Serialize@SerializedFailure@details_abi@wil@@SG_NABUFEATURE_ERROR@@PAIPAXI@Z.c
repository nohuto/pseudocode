/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x101A6F41
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x101A6AE0 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z @ 0x101A5A41 (--R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z.c)
 */

bool __userpurge wil::details_abi::SerializedFailure::Serialize@<al>(
        _DWORD *a1@<edx>,
        const char **a2@<ecx>,
        struct FEATURE_ERROR *a3,
        unsigned int *a4,
        void *a5,
        unsigned int a6)
{
  struct FEATURE_ERROR *v6; // ebx
  unsigned int *v9; // ecx
  unsigned __int16 *v10; // edi
  unsigned __int16 *p_originLineNumber; // esi
  unsigned __int16 *p_file; // ebx
  unsigned __int16 *v13; // esi
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // edi
  unsigned __int16 v16; // ax
  const char **v17; // ebx
  const char *v19; // [esp-Ch] [ebp-6Ch]
  _DWORD *v20; // [esp+Ch] [ebp-54h]
  char *v21; // [esp+10h] [ebp-50h] BYREF
  struct FEATURE_ERROR *v22; // [esp+14h] [ebp-4Ch] BYREF
  _DWORD v23[5]; // [esp+18h] [ebp-48h] BYREF
  struct FEATURE_ERROR *v24; // [esp+2Ch] [ebp-34h] BYREF
  unsigned __int16 *v25; // [esp+30h] [ebp-30h]
  const char **v26; // [esp+34h] [ebp-2Ch]
  _BYTE v27[36]; // [esp+38h] [ebp-28h] BYREF

  v6 = a3;
  v25 = (unsigned __int16 *)a3;
  v20 = a1;
  v9 = a4;
  v26 = a2;
  v22 = a3;
  v21 = (char *)a4 + (_DWORD)a3;
  v24 = a3;
  *a1 = 36;
  if ( (unsigned int)v9 >= 0x24 )
  {
    memset(a3, 0, 0x24u);
    a3->hr = (HRESULT)*a2;
    a3->lineNumber = *((_WORD *)a2 + 2);
    a3->process = a2[5];
    HIWORD(a3->module) = *((_WORD *)a2 + 16);
    a3->callerModule = a2[11];
    v24 = (struct FEATURE_ERROR *)((char *)v24 + 36);
  }
  else
  {
    v6 = (struct FEATURE_ERROR *)v27;
    v25 = (unsigned __int16 *)v27;
  }
  v23[1] = a1;
  v23[0] = &v22;
  v10 = &v6->lineNumber + 1;
  v23[2] = &a4;
  v19 = a2[2];
  v23[3] = &v24;
  v23[4] = &v21;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)v6, v19, &v6->lineNumber + 1, 0);
  p_originLineNumber = &v6->originLineNumber;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)v6, v26[3], &v6->originLineNumber, 0);
  p_file = (unsigned __int16 *)&v6->file;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)p_file, v26[4], p_file, *p_originLineNumber);
  v13 = v25 + 5;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)p_file, v26[6], v25 + 5, *p_file);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)p_file, v26[7], v25 + 8, 0);
  v14 = *v10;
  v15 = v25;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)p_file, v26[9], v25 + 10, v14);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)p_file, v26[6], v13, *p_file);
  v16 = *p_file;
  v17 = v26;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)v26, v26[10], v15 + 11, v16);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)v17, v17[12], v15 + 14, v15[11]);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v23, (int)v17, v17[13], v15 + 15, 0);
  return (unsigned int)a4 >= *v20;
}
