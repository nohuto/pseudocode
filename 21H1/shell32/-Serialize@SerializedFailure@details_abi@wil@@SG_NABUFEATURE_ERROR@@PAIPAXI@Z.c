/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x69A24D5A
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x69A24B5B (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z @ 0x69A242C7 (--R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z.c)
 */

bool __userpurge wil::details_abi::SerializedFailure::Serialize@<al>(
        _DWORD *a1@<edx>,
        char **a2@<ecx>,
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
  char **v17; // ebx
  char *v19; // [esp-Ch] [ebp-6Ch]
  _DWORD *v20; // [esp+Ch] [ebp-54h]
  _DWORD v21[5]; // [esp+10h] [ebp-50h] BYREF
  unsigned __int16 *v22; // [esp+24h] [ebp-3Ch]
  char **v23; // [esp+28h] [ebp-38h]
  char *v24; // [esp+2Ch] [ebp-34h] BYREF
  struct FEATURE_ERROR *v25; // [esp+30h] [ebp-30h] BYREF
  struct FEATURE_ERROR *v26; // [esp+34h] [ebp-2Ch] BYREF
  _BYTE v27[36]; // [esp+38h] [ebp-28h] BYREF

  v6 = a3;
  v22 = (unsigned __int16 *)a3;
  v20 = a1;
  v9 = a4;
  v23 = a2;
  v25 = a3;
  v24 = (char *)a4 + (_DWORD)a3;
  v26 = a3;
  *a1 = 36;
  if ( (unsigned int)v9 >= 0x24 )
  {
    memset(a3, 0, 0x24u);
    a3->hr = (HRESULT)*a2;
    a3->lineNumber = *((_WORD *)a2 + 2);
    a3->process = a2[5];
    HIWORD(a3->module) = *((_WORD *)a2 + 16);
    a3->callerModule = a2[11];
    v26 = (struct FEATURE_ERROR *)((char *)v26 + 36);
  }
  else
  {
    v6 = (struct FEATURE_ERROR *)v27;
    v22 = (unsigned __int16 *)v27;
  }
  v21[1] = a1;
  v21[0] = &v25;
  v10 = &v6->lineNumber + 1;
  v21[2] = &a4;
  v19 = a2[2];
  v21[3] = &v26;
  v21[4] = &v24;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)v6, v19, &v6->lineNumber + 1, 0);
  p_originLineNumber = &v6->originLineNumber;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)v6, v23[3], &v6->originLineNumber, 0);
  p_file = (unsigned __int16 *)&v6->file;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)p_file, v23[4], p_file, *p_originLineNumber);
  v13 = v22 + 5;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)p_file, v23[6], v22 + 5, *p_file);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)p_file, v23[7], v22 + 8, 0);
  v14 = *v10;
  v15 = v22;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)p_file, v23[9], v22 + 10, v14);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)p_file, v23[6], v13, *p_file);
  v16 = *p_file;
  v17 = v23;
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)v23, v23[10], v15 + 11, v16);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)v17, v17[12], v15 + 14, v15[11]);
  _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()((int)v21, (int)v17, v17[13], v15 + 15, 0);
  return (unsigned int)a4 >= *v20;
}
